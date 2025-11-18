# ESP32 IoT AWS

# 📟 Embedded Project
This project want to create an IoT application with ESP32 board connect to Amazon Web Service (AWS).
ESP32 aquire temperatura data simulated with potentiometer and manage diode led bsed on temperature treshold and transmitt data to AWS using MQTT protocol over Wifi network. 

## 🚀 Features
- ✅ Read potentiometer values by ADC peripheral.
- ✅ Turn On/Off diode Led based on algorithm and using digital peripheral.
- ✅ Provide data via MQTT protocol.

## 🚀 Code Features
- ✅ Abstration layer to manage analogic peripheral.
- ✅ Abstraction layer for MQTT protocol and TLS.
- ✅ Abstraction layer for Wifi network.
- ✅ Abstration layer to manage digital peripheral.
- ✅ Abstration layer for scheduler.

## 🔧 Requirements
- Microcontroller: ESP32-WROOM-32
- Toolchain: VsCode + Extensions PlatformIO IDE
- Hardware:
  - 1x Potentiometer 10KΩ
  - 1x Diode led
  - 1x Resistor 1KΩ
  - Main Board: ESP32 NodeMCU
- Programming Interface: USB-UART

## 🛠️ Technologies
- Languages: C, C++
- Framework: Arduino
- Libraries: knolleary/PubSubClient, bblanchon/ArduinoJson

## 🏗️ Hardware Setup
ESP32 NodeMCU communicate with several peripherals as described in the following tables:


| ESP32 NodeMCU pin | Potentiometer pin |
|:-----------:|:------------:|
| 3.3V      | 1 |
| GND    | 3 |
| D32    | 2 |


| ESP32 NodeMCU pin | Diode LED pin |
|:-----------:|:------------:|
| D4      | A |
| GND    | K |

Anode pin requires series resistor.


## 🏗️ Software Toolchain Setup
- Install VS-Code
- Install Extensions: PlatformIO IDE
- Push "PlatformIO" icon from primary side bar and click on "Pick a folder". You can open existing PlatformIO-based project (folder that contain platformio.ini file)

## 📦 Github Setup
Clone the repository:
```bash
git clone https://github.com/MpDev89/ESP32_AWS_IoT.git
cd project-name
```
## 🗒️ Test and Results
Before lunching application, Iot AWS code need to be configured.
The following source files shall be modified with your own sensible data:
- Insert your certificate in "tls_certificate.h", replace line that start with "ADD_YOUR..." with your data.
- Add your ssid and password variables in "wifi_net.cpp" file
- Replace aws_endpoint variable in "mqtt_net.cpp" file with your data.

With these modifications, flash code in ESP32 and open the serial monitor.
The system will acquire sensor data (simulated with potentiometer) and manage the led each one second meanwhile JSON data will be transmitted to AWS each 5sec.
Data monitored by Serial Monitor:

![Alt text](images/SerialMonitor_results.png)

Goal of the project is product digitalization using Amazon web service that configured with appropriate rules (out of scope for this project) permit to plot data as follow:

![Alt text](images/AWS_results.png)

## 🗒️ Licensing
This project includes code licensed under the Apache License 2.0.
See the LICENSE file for details.

## 🌐 Contacts
[![Email](https://img.shields.io/badge/mail-marconatale%20parise-blue)](mailto:mp@tech-in-mind.it)  
[![LinkedIn](https://img.shields.io/badge/Linkedin-marconatale%20parise-blue)](https://www.linkedin.com/in/marconatale-parise-48a07b94)  
[![GitHub](https://img.shields.io/badge/Account-Github-black)](https://github.com/MpDev89)