int light1 = 5;
int light2 = 4;

void setup() {
  Serial.begin(115200);

  pinMode(light1, OUTPUT);
  pinMode(light2, OUTPUT);
}

void loop() {
  digitalWrite(light1, HIGH);
  Serial.println("Light 1 ON");
  delay(2000);

  digitalWrite(light1, LOW);
  Serial.println("Light 1 OFF");
  delay(2000);

  digitalWrite(light2, HIGH);
  Serial.println("Light 2 ON");
  delay(2000);

  digitalWrite(light2, LOW);
  Serial.println("Light 2 OFF");
  delay(2000);
}
