int gasPin = A0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  int gasValue = analogRead(gasPin);

  int gasPercent =
    map(gasValue, 0, 1023, 0, 100);

  Serial.print("MQ-4 Gas Value: ");
  Serial.print(gasValue);

  Serial.print(" | Gas Level: ");
  Serial.print(gasPercent);

  Serial.println("%");

  delay(1000);
}
