# 🚨 Smart Theft Detection System Using KiwisIoT

An IoT-based security monitoring prototype using ESP8266 NodeMCU, PIR motion sensor, SW-420 vibration sensor, and buzzer with real-time monitoring through KiwisIoT.

## 📖 About the Project

The Smart Theft Detection System is designed to monitor movement and physical disturbances around a protected area. Using a PIR motion sensor and vibration sensor, the system detects activity and activates a buzzer to provide a local alert.

The ESP8266 NodeMCU collects sensor information and sends the monitoring status to the KiwisIoT cloud dashboard through Wi-Fi. This allows users to remotely observe the security status of the monitored area.

## 🛠️ Hardware Components

- ESP8266 NodeMCU
- PIR Motion Sensor
- SW-420 Vibration Sensor Module
- Buzzer Module
- Jumper Wires
- USB Cable
- Breadboard (optional)

## ⚡ Features

- Motion detection using PIR sensor
- Physical disturbance detection using vibration sensor
- Local buzzer alert
- Real-time security status monitoring
- Wi-Fi connectivity
- Cloud-based monitoring using KiwisIoT

## 🔌 Circuit Connections

### PIR Motion Sensor

| PIR Sensor | NodeMCU |
|---|---|
| VCC | Appropriate supply voltage |
| GND | GND |
| OUT | D5 |

### SW-420 Vibration Sensor

| SW-420 | NodeMCU |
|---|---|
| VCC | Appropriate supply voltage |
| GND | GND |
| DO | D6 |

### Buzzer Module

| Buzzer | NodeMCU |
|---|---|
| Signal | D7 |
| GND | GND |

If the buzzer draws more current than the GPIO can safely supply, use a transistor driver. Ensure the sensor and controller share a common ground.

## 📊 KiwisIoT Dashboard

The project sends the following information to the KiwisIoT dashboard:

- **Channel 0:** PIR Motion Sensor State
- **Channel 1:** Vibration Sensor State
- **Channel 2:** Overall Security Status

The dashboard can display the information using numeric widgets, text widgets, status indicators, or charts.

## 🚀 How It Works

The PIR sensor detects movement around the monitored area, while the SW-420 vibration sensor detects physical disturbances.

When motion or vibration is detected, the ESP8266 NodeMCU activates the buzzer and updates the KiwisIoT dashboard with a **THEFT ALERT** status.

When both sensors return to their normal states, the buzzer is turned off and the dashboard displays **SYSTEM NORMAL**.

The NodeMCU continuously monitors the sensors and sends updates to the cloud dashboard through Wi-Fi.

## 🌐 KiwisIoT Integration

KiwisIoT is used to visualize the sensor readings and overall security status remotely. By connecting the ESP8266 NodeMCU to the cloud dashboard, users can monitor activity from anywhere with internet access.

## 🔮 Future Improvements

- Add mobile notification alerts
- Add a camera module for image capture
- Add door magnetic sensors
- Add multiple PIR sensors
- Add event logging
- Add battery backup
- Improve security dashboard visualization

## ⚠️ Disclaimer

This project is an educational security monitoring prototype. PIR and vibration sensors may generate false alerts or miss events depending on sensor placement, sensitivity, and environmental conditions. This project is not a certified security alarm and should not replace professional security systems.

## 📷 Project Tutorial

Read the complete project tutorial on Hackster.io:

https://www.hackster.io/kirusokumar/smart-theft-detection-system-using-kiwisiot-0dd97e

## 🌱 Explore KiwisIoT

I use KiwisIoT to connect my IoT projects with a cloud-based dashboard, making it easy to monitor sensor data and manage connected devices in real time. If you're interested in building your own IoT projects, visit the KiwisIoT website and explore the example projects to get started.

You can also explore the **Arduino IDE integration and KiwisIoT Arduino library** to learn how to connect your hardware, send sensor data, and build your own IoT applications.

**Website:** https://www.kiwisiot.in/

**Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects

Explore the Arduino IDE and KiwisIoT library to start building your own connected projects!

---

⭐ If you find this project useful, feel free to explore, build, and share your own IoT ideas!
