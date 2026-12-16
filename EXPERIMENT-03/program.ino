int ldr = A0;
int led = 2;

void setup() {
  Serial.begin(9600);
  pinMode(led, OUTPUT);
}

void loop() {
  int value = analogRead(ldr);
  Serial.println(value);

  if (value < 400) {
    digitalWrite(led, LOW);
    Serial.println("Dark - LED ON");
  }
  else {
    digitalWrite(led, HIGH);
    Serial.println("Bright - LED OFF");
  }
}
