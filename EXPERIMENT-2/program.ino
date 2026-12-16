int sensor = 14;
int led = 2;

void setup() {
  pinMode(sensor, INPUT_PULLUP);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (digitalRead(sensor) == LOW) {
    digitalWrite(led, LOW);
    Serial.println("Object Detected");
  }
  else {
    digitalWrite(led, HIGH);
    Serial.println("No Object");
  }
}
