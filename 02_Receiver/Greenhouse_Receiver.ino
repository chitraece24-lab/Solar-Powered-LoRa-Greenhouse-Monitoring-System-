/*
  Greenhouse LoRa RECEIVER - 128x64 OLED version (SSD1306, I2C)
  Board : ESP32 Dev Module (ESP32 DevKit V1)
  Radio : Ra-02 (SX1278) 433 MHz
  Libraries: LoRa (Sandeep Mistry), Adafruit SSD1306, Adafruit GFX
*/
#include <SPI.h>
#include <LoRa.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// ---------- Pins ----------
#define LORA_SCK   18
#define LORA_MISO  19
#define LORA_MOSI  23
#define LORA_SS     5
#define LORA_RST   14
#define LORA_DIO0  26
#define BUZZER_PIN 25   // to 2N2222 base through 1k resistor
#define I2C_SDA    21
#define I2C_SCL    22

// ---------- Display ----------
#define SCREEN_WIDTH  128
#define SCREEN_HEIGHT 64

// ---------- Settings ----------
#define LORA_FREQ        433E6    // must match transmitter
#define LINK_TIMEOUT_MS  120000UL // no packet for this long = "NO SIGNAL" alarm

// Alarm limits
#define TEMP_HIGH   38.0
#define TEMP_LOW    10.0
#define SOIL_LOW    20
#define BAT_LOW_V   3.45

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

float temp = 0, hum = 0, pres = 0, batV = 0;
int soil = 0, batPct = 0, rssi = 0;
unsigned long pktId = 0;
unsigned long lastPacketMs = 0;
bool gotFirst = false;
bool alarmOn = false;
bool displayOk = false;
unsigned long lastBuzzMs = 0;
bool buzzState = false;

void showText(const char* l1, const char* l2 = "", const char* l3 = "", const char* l4 = "") {
  if (!displayOk) return;
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);  display.print(l1);
  display.setCursor(0, 16); display.print(l2);
  display.setCursor(0, 28); display.print(l3);
  display.setCursor(0, 40); display.print(l4);
  display.display();
}

void showData() {
  if (!displayOk) return;
  char buf[32];
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  // title bar
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.print("GREENHOUSE ONLINE");
  display.drawLine(0, 10, 127, 10, SSD1306_WHITE);

  // big temperature and humidity
  display.setTextSize(2);
  display.setCursor(0, 14);
  snprintf(buf, sizeof(buf), "T:%.1fC", temp);
  display.print(buf);
  display.setCursor(0, 32);
  snprintf(buf, sizeof(buf), "H:%.0f%%", hum);
  display.print(buf);

  // small lines
  display.setTextSize(1);
  display.setCursor(0, 50);
  snprintf(buf, sizeof(buf), "Soil:%d%% Bat:%.2fV", soil, batV);
  display.print(buf);
  display.setCursor(0, 57);
  snprintf(buf, sizeof(buf), "P:%.0f R:%d #%lu", pres, rssi, pktId);
  display.print(buf);

  display.display();
}

void evaluateAlarm() {
  alarmOn = (temp > TEMP_HIGH) || (temp < TEMP_LOW && temp > -50) ||
            (soil < SOIL_LOW) || (batV < BAT_LOW_V);
}

void handleBuzzer() {
  if (!alarmOn) {
    digitalWrite(BUZZER_PIN, LOW);
    buzzState = false;
    return;
  }
  unsigned long now = millis();
  unsigned long interval = buzzState ? 200 : 1000;  // 0.2 s beep, 1 s pause
  if (now - lastBuzzMs >= interval) {
    buzzState = !buzzState;
    digitalWrite(BUZZER_PIN, buzzState ? HIGH : LOW);
    lastBuzzMs = now;
  }
}

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);

  Wire.begin(I2C_SDA, I2C_SCL);
  // try both common I2C addresses
  displayOk = display.begin(SSD1306_SWITCHCAPVCC, 0x3C) ||
              display.begin(SSD1306_SWITCHCAPVCC, 0x3D);
  if (!displayOk) {
    Serial.println("OLED not found - check wiring (GND/VCC/SCL/SDA)");
  }
  showText("Greenhouse RX", "Starting...");

  SPI.begin(LORA_SCK, LORA_MISO, LORA_MOSI, LORA_SS);
  LoRa.setPins(LORA_SS, LORA_RST, LORA_DIO0);
  if (!LoRa.begin(LORA_FREQ)) {
    Serial.println("LoRa init FAILED");
    showText("LoRa FAILED", "Check wiring,", "antenna and 3.3V");
    while (true) delay(1000);
  }
  LoRa.setSpreadingFactor(9);
  LoRa.setSignalBandwidth(125E3);
  LoRa.setCodingRate4(5);
  LoRa.setSyncWord(0x12);
  LoRa.enableCrc();
  LoRa.receive();

  // startup beep
  digitalWrite(BUZZER_PIN, HIGH); delay(150); digitalWrite(BUZZER_PIN, LOW);

  showText("Greenhouse RX", "LoRa ready", "Waiting for data...");
  Serial.println("Receiver ready");
}

void loop() {
  int packetSize = LoRa.parsePacket();
  if (packetSize) {
    String payload = "";
    while (LoRa.available()) payload += (char)LoRa.read();
    rssi = LoRa.packetRssi();
    Serial.print("RX: "); Serial.print(payload);
    Serial.print("  RSSI: "); Serial.println(rssi);

    if (payload.startsWith("GH,")) {
      unsigned long id; float t, h, p, bv; int s, bp;
      int n = sscanf(payload.c_str(), "GH,%lu,%f,%f,%f,%d,%f,%d",
                     &id, &t, &h, &p, &s, &bv, &bp);
      if (n == 7) {
        pktId = id; temp = t; hum = h; pres = p;
        soil = s; batV = bv; batPct = bp;
        lastPacketMs = millis();
        gotFirst = true;
        evaluateAlarm();
        showData();
      }
    }
  }

  // link lost check
  if (gotFirst && millis() - lastPacketMs > LINK_TIMEOUT_MS) {
    showText("!! NO SIGNAL !!", "Check transmitter", "solar / battery");
    alarmOn = true;
  }

  handleBuzzer();
} 
