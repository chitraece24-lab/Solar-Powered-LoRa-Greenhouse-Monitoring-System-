#define SOIL_PIN 34

const int SOIL_DRY_RAW = 3000;
const int SOIL_WET_RAW = 1300;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  analogSetPinAttenuation(SOIL_PIN, ADC_11db);
}

void loop() {
  long sum = 0;

  for (int i = 0; i < 16; i++) {
    sum += analogRead(SOIL_PIN);
    delay(5);
  }

  int soilRaw = sum / 16;

  int soilPercent = map(
    soilRaw,
    SOIL_DRY_RAW,
    SOIL_WET_RAW,
    0,
    100
  );

  soilPercent = constrain(soilPercent, 0, 100);

  Serial.print("Soil Moisture: ");
  Serial.print(soilPercent);
  Serial.println("%");

  delay(2000);
}
