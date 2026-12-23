/*
  Greenhouse LoRa TRANSMITTER (solar powered)
  Board : ESP32 Dev Module (ESP32 DevKit V1)
  Radio : Ra-02 (SX1278) 433 MHz
  Libraries: LoRa (Sandeep Mistry), Adafruit BME280, Adafruit Unified Sensor
*/
#include <SPI.h>
#include <LoRa.h>
#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME280.h>

// ---------- Pins ----------
#define LORA_SCK   18
#define LORA_MISO  19
#define LORA_MOSI  23
#define LORA_SS     5
#define LORA_RST   14
#define LORA_DIO0  26
#define SOIL_PIN   34
#define BAT_PIN    35
#define I2C_SDA    21
#define I2C_SCL    22

// ---------- Settings ----------
#define LORA_FREQ       433E6   // must match receiver
#define SLEEP_SECONDS   30      // time between readings (raise to 300+ for real use)

// Soil calibration: read raw value in dry air and in a glass of water, then edit these
const int SOIL_DRY_RAW = 3000;
const int SOIL_WET_RAW = 1300;

// Battery divider: 2 equal resistors (e.g. 100k + 100k) -> 2.0
// If you used other values: (R1+R2)/R2
const float BAT_DIVIDER = 2.0;

Adafruit_BME280 bme;
RTC_DATA_ATTR uint32_t packetId = 0;

int readAvgRaw(int pin) {
  long sum = 0;
  for (int i = 0; i < 16; i++) {
    sum += analogRead(pin);
    delay(5);
  }
  return sum / 16;
}

float readBatteryVolts() {
  long sum = 0;
  for (int i = 0; i < 16; i++) {
    sum += analogReadMilliVolts(BAT_PIN);
    delay(5);
  }
  return (sum / 16.0) / 1000.0 * BAT_DIVIDER;
}

int batteryPercent(float v) {
  int p = (int)((v - 3.3) / (4.2 - 3.3) * 100.0);
  return constrain(p, 0, 100);
}

void goToSleep() {
  LoRa.sleep();
  SPI.end();
  Serial.println("Sleeping...");
  Serial.flush();
  esp_sleep_enable_timer_wakeup((uint64_t)SLEEP_SECONDS * 1000000ULL);
  esp_deep_sleep_start();
}

void setup() {
  Serial.begin(115200);
  delay(300);
  Serial.println("\n=== Greenhouse TX ===");

  analogReadResolution(12);
  analogSetPinAttenuation(SOIL_PIN, ADC_11db);
  analogSetPinAttenuation(BAT_PIN, ADC_11db);

  // ----- BME280 -----
  Wire.begin(I2C_SDA, I2C_SCL);
  bool bmeOk = bme.begin(0x76) || bme.begin(0x77);
  float temp = -99, hum = -99, pres = -99;
  if (bmeOk) {
    temp = bme.readTemperature();
    hum  = bme.readHumidity();
    pres = bme.readPressure() / 100.0F;
  } else {
    Serial.println("BME280 NOT FOUND - check wiring");
  }

  // ----- Soil & battery -----
  int soilRaw = readAvgRaw(SOIL_PIN);
  int soilPct = map(soilRaw, SOIL_DRY_RAW, SOIL_WET_RAW, 0, 100);
  soilPct = constrain(soilPct, 0, 100);
  float batV = readBatteryVolts();
  int batPct = batteryPercent(batV);

  // ----- LoRa -----
  SPI.begin(LORA_SCK, LORA_MISO, LORA_MOSI, LORA_SS);
  LoRa.setPins(LORA_SS, LORA_RST, LORA_DIO0);
  if (!LoRa.begin(LORA_FREQ)) {
    Serial.println("LoRa init FAILED - check wiring/antenna/3.3V");
    goToSleep();
  }
  LoRa.setSpreadingFactor(9);
  LoRa.setSignalBandwidth(125E3);
  LoRa.setCodingRate4(5);
  LoRa.setSyncWord(0x12);
  LoRa.setTxPower(17);
  LoRa.enableCrc();

  // Format: GH,id,temp,hum,pres,soil%,batV,bat%
  char msg[96];
  snprintf(msg, sizeof(msg), "GH,%lu,%.1f,%.1f,%.1f,%d,%.2f,%d",
           (unsigned long)packetId, temp, hum, pres, soilPct, batV, batPct);

  LoRa.beginPacket();
  LoRa.print(msg);
  LoRa.endPacket();

  Serial.print("Sent: ");
  Serial.println(msg);
  Serial.printf("Soil raw: %d\n", soilRaw);
  packetId++;

  goToSleep();
}

void loop() {
  // not used - board wakes from deep sleep and runs setup() again
}
