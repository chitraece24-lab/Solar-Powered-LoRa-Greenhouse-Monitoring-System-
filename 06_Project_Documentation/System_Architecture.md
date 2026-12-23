System Architecture

Solar-Powered LoRa Greenhouse Monitoring System

1. System Overview

The system is divided into two main sections:

- Transmitter section
- Receiver section

Both sections use ESP32 DevKit V1 boards and SX1278 RA-02 LoRa modules.

2. Transmitter Section

The transmitter contains:

- ESP32 DevKit V1
- BME280 sensor
- Capacitive soil moisture sensor
- SX1278 RA-02 LoRa module
- Battery voltage monitoring circuit

Main functions:

1. Collects temperature, humidity and pressure.
2. Measures soil moisture.
3. Measures battery voltage.
4. Processes the collected readings.
5. Sends the readings wirelessly through LoRa.
6. Enters deep sleep to reduce power consumption.

3. Receiver Section

The receiver contains:

- ESP32 DevKit V1
- SX1278 RA-02 LoRa module
- 128×64 SSD1306 OLED display
- Buzzer alert circuit

Main functions:

1. Receives data from the transmitter.
2. Extracts the sensor readings.
3. Displays the readings on the OLED.
4. Checks the readings against programmed alarm limits.
5. Activates the buzzer when an alarm condition occurs.
6. Detects loss of communication.

4. Wireless Communication

- Technology: LoRa
- Module: SX1278 RA-02
- Operating frequency configured in the programs: 433 MHz
- Communication direction: Transmitter to receiver

5. System Data Flow

BME280 + Soil Sensor + Battery Monitoring

↓

Transmitter ESP32

↓

LoRa SX1278 Wireless Communication

↓

Receiver ESP32

↓

OLED Display + Buzzer Alert

6. Conclusion

The system combines environmental sensing, wireless communication and alert generation to support greenhouse monitoring.
