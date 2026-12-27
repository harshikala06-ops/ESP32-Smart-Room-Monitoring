# ESP32-Smart-Room-Monitoring
ESP32-based smart room monitoring system using DHT22 temperature and humidity sensor with LED and buzzer alerts, simulated using Wokwi.

# ESP32 Smart Room Monitoring System

## Project Overview

The **ESP32 Smart Room Monitoring System** is an IoT-based embedded systems project developed using the ESP32 microcontroller and DHT22 temperature and humidity sensor.

The system monitors room temperature and humidity values and identifies abnormal environmental conditions. When the measured temperature or humidity exceeds the predefined threshold, the ESP32 generates an alert message through the Serial Monitor.

This project was implemented and tested using the **Wokwi online simulator**. No physical hardware prototype was assembled.

## Project Objectives

- Monitor room temperature and humidity.
- Read sensor data using the ESP32.
- Identify high-temperature conditions.
- Identify high-humidity conditions.
- Generate alerts when environmental values exceed predefined limits.
- Understand ESP32 GPIO interfacing and embedded C++ programming.

## Components Used

| Component | Quantity | Purpose |
|---|---:|---|
| ESP32 DevKit | 1 | Main microcontroller |
| DHT22 Sensor | 1 | Temperature and humidity measurement |
| Red LED | 1 | Visual alert indicator |
| 220Ω Resistor | 1 | LED current limiting |
| 10kΩ Resistor | 1 | DHT22 data-line pull-up |
| Buzzer | 1 | Audio alert indicator |

**Platform:** Wokwi Simulator

**Programming language:** Arduino C++

## Circuit Connections

| Component | ESP32 Connection |
|---|---|
| DHT22 VCC | 3.3V |
| DHT22 GND | GND |
| DHT22 SDA / DATA | GPIO 15 |
| 10kΩ resistor | Between GPIO 15 and 3.3V |
| LED Anode | Through 220Ω resistor to GPIO 2 |
| LED Cathode | GND |
| Buzzer Pin 1 | GPIO 18 |
| Buzzer Pin 2 | GND |

## Working Principle

1. The ESP32 initializes the DHT22 sensor and output pins.
2. The DHT22 provides temperature and humidity readings.
3. The ESP32 reads the sensor values periodically.
4. The program compares the readings with predefined threshold values.
5. If the temperature exceeds 30°C, a high-temperature warning is generated.
6. If humidity exceeds 70%, a high-humidity warning is generated.
7. If both conditions occur together, both warning messages are generated.
8. The readings and system status are displayed through the Serial Monitor.

## Threshold Values

| Parameter | Threshold |
|---|---:|
| Temperature | 30°C |
| Humidity | 70% |

The current program checks for values above these thresholds.

## Testing and Results

The project was tested using the Wokwi simulation environment.

| Test Case | Temperature | Humidity | Expected Output | Result |
|---|---:|---:|---|---|
| Normal condition | 24°C | 40% | NORMAL | PASS |
| High temperature | 51.1°C | 40% | High Temperature Detected | PASS |
| High humidity | 24.2°C | 100% | High Humidity Detected | PASS |
| Both conditions high | 78°C | 100% | Both warning messages | PASS |

### Sample Serial Monitor Output

```text
ESP32 SMART ROOM MONITORING
System Initialized Successfully

Temperature: 24.00 °C
Humidity: 40.00 %
Room Condition: NORMAL

Temperature: 78.00 °C
Humidity: 100.00 %
WARNING: ALERT CONDITION!
High Temperature Detected!
High Humidity Detected!
```

**Testing status:** All four software test scenarios passed based on the Serial Monitor output.

Note: LED and buzzer physical/simulation output verification has not yet been confirmed separately.

## Simulation Platform

The project was developed and tested using Wokwi.

**Wokwi Project Link:**  
https://wokwi.com/projects/484562729945078785

## Applications

- Smart home environmental monitoring
- Indoor temperature monitoring
- Humidity monitoring
- Basic IoT learning and prototyping
- Embedded systems education

## Skills Demonstrated

- ESP32 microcontroller programming
- Arduino C++
- DHT22 sensor interfacing
- GPIO configuration
- Conditional statements
- Temperature and humidity monitoring
- Threshold-based alert logic
- Serial Monitor debugging
- Wokwi circuit simulation

## Project Limitations

- This version is a simulation-only implementation.
- No physical ESP32 circuit has been assembled or tested.
- Internet connectivity and cloud-based IoT monitoring are not implemented.
- Sensor readings are simulated through Wokwi.
- LED and buzzer operation require separate output verification.

## Future Improvements

- Implement a physical ESP32 hardware prototype.
- Add an OLED display for real-time readings.
- Integrate Wi-Fi-based monitoring.
- Send alerts through a mobile application.
- Store environmental readings in an IoT cloud platform.

## Conclusion

The ESP32 Smart Room Monitoring System successfully demonstrates temperature and humidity monitoring, threshold comparison, and alert generation using an ESP32 microcontroller in the Wokwi simulation environment. The four tested software scenarios produced the expected Serial Monitor outputs.

This project provides practical learning experience in embedded systems programming, sensor interfacing, and IoT simulation.
