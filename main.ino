#include <WiFi.h>
#include "DHTesp.h"
#include <HTTPClient.h>

// WiFi credentials
const char* ssid = "YOUR_WIFI_SSID";
const char* password = "password";

// ThingSpeak details
String apiKey = "********************************";  // Go to thinkspeak and copy your API then paste it
const char* server = "http://api.thingspeak.com/update";

// DHT setup
const int DHT_PIN = 15; // <- this is the data pin I used for my DHT22 sensor you can change it as you wish
DHTesp dht;

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  
  Serial.print("Connecting to WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConnected!");

  dht.setup(DHT_PIN, DHTesp::DHT22);
}

void loop() {
  // read temperature and humidity
  TempAndHumidity data = dht.getTempAndHumidity();
  float temperature = data.temperature;
  float humidity = data.humidity;

  Serial.println("Temp: " + String(temperature, 2) + "°C");
  Serial.println("Humidity: " + String(humidity, 1) + "%");

  if (WiFi.status() == WL_CONNECTED) {
    HTTPClient http;
    String url = String(server) + "?api_key=" + apiKey + 
                 "&field1=" + String(temperature) + 
                 "&field2=" + String(humidity);

    http.begin(url.c_str());
    int httpResponseCode = http.GET();
    if (httpResponseCode > 0) {
      Serial.println("Data sent to ThingSpeak, code: " + String(httpResponseCode));
    } else {
      Serial.println("Error sending data: " + String(httpResponseCode));
    }
    http.end();
  }

  delay(20000); // ThingSpeak allows 1 update every 15s (free)
}
