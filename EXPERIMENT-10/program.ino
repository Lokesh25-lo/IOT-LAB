#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "Wokwi-GUEST";
const char* password = "";

WebServer server(80);

const int led = 2;

void handleRoot() {
  server.send(200, "text/html",
    "<h1>ESP32 Web Server</h1>"
    "<p><a href='/on'><button>ON</button></a></p>"
    "<p><a href='/off'><button>OFF</button></a></p>");
}

void handleON() {
  digitalWrite(led, HIGH);
  server.send(200, "text/html", "LED ON");
}

void handleOFF() {
  digitalWrite(led, LOW);
  server.send(200, "text/html", "LED OFF");
}

void setup() {
  Serial.begin(115200);
  pinMode(led, OUTPUT);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConnected!");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);
  server.on("/on", handleON);
  server.on("/off", handleOFF);

  server.begin();
}

void loop() {
  server.handleClient();
}
