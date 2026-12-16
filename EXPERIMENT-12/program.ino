#define BLYNK_TEMPLATE_ID "YourTemplateID"
#define BLYNK_DEVICE_NAME "YourDeviceName"
#define BLYNK_AUTH_TOKEN "YourAuthToken"

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>
#include "DHTesp.h"

char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "Wokwi-GUEST";
char pass[] = "";

DHTesp dht;

int DHT_PIN = 2;
int relay = 5;

BlynkTimer timer;

void sendSensor() {
  TempAndHumidity data = dht.getTempAndHumidity();

  Blynk.virtualWrite(V1, data.temperature);
  Blynk.virtualWrite(V2, data.humidity);

  if (data.temperature > 30) {
    digitalWrite(relay, HIGH);
  }
  else {
    digitalWrite(relay, LOW);
  }
}

BLYNK_WRITE(V3) {
  int val = param.asInt();
  digitalWrite(relay, val);
}

void setup() {
  Serial.begin(115200);

  pinMode(relay, OUTPUT);

  dht.setup(DHT_PIN, DHTesp::DHT22);

  Blynk.begin(auth, ssid, pass);

  timer.setInterval(2000L, sendSensor);
}

void loop() {
  Blynk.run();
  timer.run();
}/
