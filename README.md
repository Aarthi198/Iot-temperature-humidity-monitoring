# IoT Temperature and Humidity Monitoring System

A real-time IoT monitoring system built with **ESP32** and **DHT22 sensor** for tracking environmental conditions. This project is developed and simulated using **Wokwi** IoT simulator.

![Circuit Diagram](circuit-diagram.png)

## 🌐 About Wokwi

This project is created and tested using [Wokwi](https://wokwi.com) - an online electronics simulator that allows you to build and test IoT projects without physical hardware.

**Live Simulation**: [View on Wokwi](https://wokwi.com/projects/436010029304029185)

## 📋 Hardware Components

- **Microcontroller**: ESP32 (with built-in WiFi)
- **Sensor**: DHT22 (Temperature & Humidity sensor)
- **Connection**: GPIO Pin 15

## ⚙️ Pin Configuration

| Component | Pin |
|-----------|-----|
| DHT22 Data | GPIO 15 |

## 🎯 Features

✅ Real-time temperature and humidity monitoring  
✅ Serial output at 115200 baud rate  
✅ Sensor readings every 2 seconds  
✅ Automatic error handling for sensor failures  
✅ Low power operation

## 📚 Libraries Required

- **DHT sensor library for ESPx** - Handles DHT22 sensor communication

## 📤 Sample Output

```
Temperature: 25.5 °C	Humidity: 60.2 %
Temperature: 25.6 °C	Humidity: 60.1 %
Temperature: 25.5 °C	Humidity: 60.3 %
```

## 🚀 Getting Started

### To Simulate on Wokwi:
1. Open the project on [Wokwi](https://wokwi.com/projects/436010029304029185)
2. Click "Start Simulation"
3. Open Serial Monitor to view readings

### To Deploy to Physical ESP32:
1. Install Arduino IDE
2. Add ESP32 board support
3. Install "DHT sensor library for ESPx" via Library Manager
4. Upload `sketch.ino` to your ESP32
5. Open Serial Monitor (115200 baud)

## 📁 Project Files

- `sketch.ino` - Main Arduino code
- `libraries.txt` - Required dependencies
- `diagram.json` - Wokwi circuit definition
- `circuit-diagram.png` - Hardware connection diagram

## 💡 Use Cases

- Environmental monitoring
- IoT data collection
- Smart home automation
- Weather station projects
- Sensor calibration and testing

## 📝 License

MIT License
