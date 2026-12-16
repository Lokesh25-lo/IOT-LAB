int sensorPin = A0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  int sensorValue = analogRead(sensorPin);

  int moisturePercent =
    map(sensorValue, 1023, 0, 0, 100);

  Serial.print("Soil Moisture Value: ");
  Serial.print(sensorValue);

  Serial.print(" | Moisture: ");
  Serial.print(moisturePercent);

  Serial.println("%");

  delay(1000);
}
