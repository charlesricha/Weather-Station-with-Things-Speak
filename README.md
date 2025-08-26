# 🌤️ ESP32 Weather Station with IoT Cloud Logging

## 📌 Project Overview
This project uses an **ESP32** and a **DHT22 temperature & humidity sensor** to collect environmental data and send it to an **IoT Cloud Platform** (ThingSpeak / Adafruit IO).  
The data is logged in real-time and visualized as graphs on the cloud dashboard.

---

## ⚡ Features
- Reads **temperature** and **humidity** from a DHT22 sensor.
- Connects ESP32 to Wi-Fi using **Wokwi-GUEST**.
- Sends data to a free IoT platform (ThingSpeak / Adafruit IO).
- Displays data in charts accessible via a web browser.

---

## 🛠️ Hardware (Virtual on Wokwi)
- ESP32 Dev Module  
- DHT22 Sensor  
- Wi-Fi Network (Wokwi-GUEST)

---

## 📦 Required Libraries
Make sure these are included in your Arduino sketch:
```cpp
#include <WiFi.h>
#include "DHTesp.h"
#include <HTTPClient.h>
```
## 🚀 Setup Instructions

- Connect your DHT22 sensor{Check for the DHT22 sensor pin out first}
   - connect the VCC
   - connect the data
   - connect the ground

- Copy the code in my main.ino and add it to your arduino IDE.
- Connect the data pin out according to your code
- Add the DHT22 library if you  havent done that(for ESPX)
-Get your API key from ThingSpeak/Adafruit IO.

## Thankyou for checking my Project
-I'm open to any questions feel free to ask.
### Email
- charlesmuthui206@gmail.com
Let's collaborate
