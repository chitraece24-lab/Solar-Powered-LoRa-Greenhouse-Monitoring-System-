Hardware Architecture and Interconnection Overview

1. Introduction

The Solar-Powered LoRa Greenhouse Monitoring System consists of three main hardware sections:

1. Transmitter Section
2. Receiver Section
3. Solar Power Supply Section

These sections work together to monitor greenhouse environmental conditions and transfer sensor information wirelessly.

2. Transmitter Section

The transmitter section collects environmental information from the greenhouse.

Components Used

- ESP32 DevKit V1
- LoRa RA-02 SX1278 Module
- LoRa Antenna
- BME280 Environmental Sensor
- Capacitive Soil Moisture Sensor

Functions

- Measures temperature, humidity and atmospheric pressure.
- Measures soil moisture.
- Monitors battery voltage through an analog input.
- Processes the collected information.
- Transmits sensor data through the LoRa module.
- Enters deep sleep between transmission cycles.

3. Receiver Section

The receiver section receives and displays the information transmitted by the transmitter.

Components Used

- ESP32 DevKit V1
- LoRa RA-02 SX1278 Module
- LoRa Antenna
- OLED Display (128 × 64)
- Buzzer

Functions

- Receives wireless sensor information.
- Processes the received data.
- Displays greenhouse readings on the OLED.
- Checks readings against programmed alert limits.
- Activates the buzzer when an alert condition is detected.

4. Solar Power Supply Section

The planned solar power supply section contains:

- Solar Panel
- Solar Charging Controller
- Lithium-Ion Battery (3.7 V, 2500 mAh)
- Voltage Booster

Functions

- Converts sunlight into electrical energy.
- Manages battery charging.
- Stores electrical energy in the battery.
- Provides suitable power through voltage regulation.

The final electrical connections must be confirmed using the actual component specifications.

5. Communication Between Sections

The transmitter and receiver communicate using LoRa wireless technology.

The communication process is:

1. Sensors collect greenhouse information.
2. The transmitter ESP32 processes the sensor readings.
3. The transmitter LoRa module sends a data packet.
4. The receiver LoRa module receives the packet.
5. The receiver ESP32 processes the information.
6. The OLED displays the readings.
7. The buzzer provides an alert when programmed conditions are met.

6. Communication Interfaces

Interface| Purpose
SPI| Communication between ESP32 and LoRa module
I2C| Communication with BME280 sensor
I2C| Communication with OLED display
ADC| Reading soil moisture sensor output
ADC| Battery voltage monitoring

7. System Architecture Diagram

The overall functional arrangement is:

TRANSMITTER SECTION

BME280 Sensor + Soil Moisture Sensor

↓

ESP32 Transmitter

↓

LoRa RA-02 Module

↓

Wireless LoRa Communication

↓

RECEIVER SECTION

LoRa RA-02 Module

↓

ESP32 Receiver

↓

OLED Display + Buzzer

POWER SUPPLY SECTION

Solar Panel → Charging Controller → Battery → Suitable Voltage Regulation

8. Conclusion

The hardware architecture combines environmental sensors, ESP32 microcontrollers, LoRa communication, a display unit, an audible alert unit and a planned solar power supply. Together, these components form the hardware foundation of the greenhouse monitoring system.
