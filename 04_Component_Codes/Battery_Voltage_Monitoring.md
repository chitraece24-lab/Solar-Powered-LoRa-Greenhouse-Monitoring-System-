#define BAT_PIN 35

// Voltage divider ratio: 2 equal resistors
const float BAT_DIVIDER = 2.0;

void setup() {
  Serial.begin(115200);

  analogReadResolution(12);
  analogSetPinAttenuation(BAT_PIN, ADC_11db);
}

void loop() {
  long sum = 0;

  for (int i = 0; i < 16; i++) {
    sum += analogReadMilliVolts(BAT_PIN);
    delay(5);
  }

  float batteryVoltage = (sum / 16.0) / 1000.0 * BAT_DIVIDER;

  Serial.print("Battery Voltage: ");
  Serial.print(batteryVoltage);
  Serial.println(" V");

  delay(2000);
}
