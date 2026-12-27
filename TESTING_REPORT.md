# ESP32 Smart Room Monitoring System
## Software Testing Report

### 1. Testing Environment

- **Microcontroller:** ESP32 DevKit
- **Sensor:** DHT22
- **Simulation Platform:** Wokwi
- **Programming Language:** Arduino C++
- **Testing Method:** Software simulation and Serial Monitor observation
- **Temperature Alert Threshold:** Above 30°C
- **Humidity Alert Threshold:** Above 70%

### 2. Test Cases

#### Test Case 1: Normal Room Condition

**Input:**
- Temperature: 24°C
- Humidity: 40%

**Expected Result:** The system should display NORMAL.

**Observed Result:**
```text
Temperature: 24.00 °C
Humidity: 40.00 %
Room Condition: NORMAL
```

**Status:** PASS

#### Test Case 2: High Temperature Detection

**Input:**
- Temperature: 51.1°C
- Humidity: 40%

**Expected Result:** The system should generate a high-temperature warning.

**Observed Result:**
```text
Temperature: 51.10 °C
Humidity: 40.00 %
WARNING: ALERT CONDITION!
High Temperature Detected!
```

**Status:** PASS

#### Test Case 3: High Humidity Detection

**Input:**
- Temperature: 24.2°C
- Humidity: 100%

**Expected Result:** The system should generate a high-humidity warning.

**Observed Result:**
```text
Temperature: 24.20 °C
Humidity: 100.00 %
WARNING: ALERT CONDITION!
High Humidity Detected!
```

**Status:** PASS

#### Test Case 4: Simultaneous High Temperature and Humidity

**Input:**
- Temperature: 78°C
- Humidity: 100%

**Expected Result:** The system should generate both high-temperature and high-humidity warnings.

**Observed Result:**
```text
Temperature: 78.00 °C
Humidity: 100.00 %
WARNING: ALERT CONDITION!
High Temperature Detected!
High Humidity Detected!
```

**Status:** PASS

### 3. Testing Summary

| Test Case | Description | Status |
|---|---|---|
| TC01 | Normal condition | PASS |
| TC02 | High temperature | PASS |
| TC03 | High humidity | PASS |
| TC04 | Both parameters high | PASS |

**Software test scenarios passed: 4/4**

### 4. Output Verification

The Serial Monitor output confirms that:

1. The ESP32 initialization message is displayed.
2. Temperature and humidity readings are received.
3. Normal environmental conditions are identified.
4. High-temperature conditions are detected.
5. High-humidity conditions are detected.
6. Simultaneous threshold violations generate both warning messages.

### 5. Output Components

The circuit includes a red LED and a buzzer connected to the ESP32.

Their separate visual and audio operation has not been documented as verified in this report. They should be tested and recorded separately before claiming successful output-component testing.

### 6. Conclusion

The ESP32 Smart Room Monitoring System passed all four software test scenarios in the Wokwi simulation environment. The observed Serial Monitor outputs matched the expected threshold-based alert behavior.

The results demonstrate successful implementation of the software monitoring and alert logic. Physical hardware testing has not been performed.
