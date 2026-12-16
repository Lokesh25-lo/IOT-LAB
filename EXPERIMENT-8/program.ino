int relayPin = 5;

void setup() {
  Serial.begin(115200);
  pinMode(relayPin, OUTPUT);
}

void loop() {
  digitalWrite(relayPin, HIGH);
  Serial.println("Relay ON - Light ON");

  delay(2000);

  digitalWrite(relayPin, LOW);
  Serial.println("Relay OFF - Light OFF");

  delay(2000);
}
