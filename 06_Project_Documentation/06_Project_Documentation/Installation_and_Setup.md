Installation and Setup Guide

Solar-Powered LoRa Greenhouse Monitoring System

1. Required Software

- Arduino IDE
- ESP32 board package
- LoRa library by Sandeep Mistry
- Adafruit BME280 library
- Adafruit Unified Sensor library
- Adafruit GFX library
- Adafruit SSD1306 library

2. Install ESP32 Board Package

1. Open Arduino IDE.
2. Open Boards Manager.
3. Search for ESP32.
4. Install the ESP32 board package by Espressif Systems.
5. Select ESP32 Dev Module as the board.

3. Install Required Libraries

1. Open Library Manager in Arduino IDE.
2. Search for each required library.
3. Install the libraries listed in Required_Libraries.md.

4. Upload Transmitter Program

1. Connect the transmitter ESP32 to the computer.
2. Open "01_Transmitter/Greenhouse_Transmitter.ino".
3. Select ESP32 Dev Module.
4. Select the correct COM port.
5. Upload the program.

5. Upload Receiver Program

1. Connect the receiver ESP32 to the computer.
2. Open "02_Receiver/Greenhouse_Receiver.ino".
3. Select ESP32 Dev Module.
4. Select the correct COM port.
5. Upload the program.

6. Testing

1. Power both ESP32 boards using suitable supplies.
2. Check the transmitter Serial Monitor.
3. Check whether LoRa packets are transmitted.
4. Check whether the receiver receives the packets.
5. Verify the OLED readings.
6. Test the buzzer alert under safe, controlled conditions.

7. Important Notes

- Both LoRa modules must use matching communication settings.
- RA-02 modules require 3.3V supply and compatible logic levels.
- Connect antennas before operating the LoRa modules.
- Check all wiring and power connections before switching on the circuit.
- Calibrate the soil moisture sensor for accurate readings.
