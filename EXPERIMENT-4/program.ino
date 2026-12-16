#include "DHTesp.h"

const int DHT_PIN = 2;

DHTesp dht;

void setup() {
  Serial.begin(115200);
  dht.setup(DHT_PIN, DHTesp::DHT22);
}

void loop() {
  TempAndHumidity data = dht.getTempAndHumidity();

  Serial.println("Temperature: " +
    String(data.temperature, 1) + "°C");

  Serial.println("Humidity: " +
    String(data.humidity, 1) + "%");

  delay(1000);
}
