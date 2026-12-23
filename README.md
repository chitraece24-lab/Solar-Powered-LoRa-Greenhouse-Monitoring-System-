Solar-Powered LoRa Greenhouse Monitoring System

Project Overview

The Solar-Powered LoRa Greenhouse Monitoring System is designed to monitor greenhouse environmental conditions using an ESP32, sensors and LoRa wireless communication.

The system monitors temperature, humidity, atmospheric pressure, soil moisture and battery voltage. The collected information is transmitted wirelessly to a receiver, where it is displayed on an OLED screen. A buzzer provides alerts when configured conditions are detected.

Main Features

- Environmental monitoring using BME280.
- Soil moisture monitoring.
- Battery voltage monitoring.
- Wireless communication using SX1278 LoRa.
- OLED data display.
- Buzzer alert system.
- Solar-powered operation.

Hardware Components

- ESP32 DevKit V1
- SX1278 RA-02 LoRa modules
- LoRa antennas
- BME280 sensor
- Capacitive soil moisture sensor
- 128×64 OLED display
- Solar panel
- Solar charging controller
- 3.7V lithium-ion battery
- Voltage booster
- Buzzer

Repository Structure

Solar-Powered-LoRa-Greenhouse-Monitoring-System/
├── 01_Transmitter/
├── 02_Receiver/
├── 03_Circuit_Diagram/
├── 04_Component_codes/
├── 05_Libraries_and_Dependencies/
├── 06_Project_Documentation/
├── 07_Hardware_Components/
├── 08_Testing_and_Results/
├── 09_References/
├── LICENSE
└── README.md

Development Platform

- Microcontroller: ESP32 DevKit V1
- Programming Environment: Arduino IDE
- Programming Language: C++
- Wireless Technology: LoRa
- Communication Frequency: 433 MHz

Project Status

Project documentation and source-code organization are maintained in this repository. Hardware testing results will be updated after actual testing.

License

This project is licensed under the MIT License.
