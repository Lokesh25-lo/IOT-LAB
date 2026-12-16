const int soilPin = A0;
const int relayPin = D5;

int threshold = 600;

void setup() {
  Serial.begin(9600);

  pinMode(relayPin, OUTPUT);

  digitalWrite(relayPin, HIGH);
}

void loop() {
  int soilValue = analogRead(soilPin);

  Serial.print("Soil Moisture Value: ");
  Serial.println(soilValue);

  if (soilValue > threshold) {
    Serial.println("Soil Dry - Pump ON");
    digitalWrite(relayPin, LOW);
  }
  else {
    Serial.println("Soil Wet - Pump OFF");
    digitalWrite(relayPin, HIGH);
  }

  delay(1000);
}
