#define BLYNK_TEMPLATE_ID "YourTemplateID"
#define BLYNK_DEVICE_NAME "YourDeviceName"
#define BLYNK_AUTH_TOKEN "YourAuthToken"

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "Wokwi-GUEST";
char pass[] = "";

int led = 4;

BLYNK_WRITE(V1) {
  int value = param.asInt();
  digitalWrite(led, value);
}

void setup() {
  pinMode(led, OUTPUT);
  Serial.begin(115200);

  Blynk.begin(auth, ssid, pass);
}

void loop() {
  Blynk.run();
}
