Hardware Components

1. Introduction

The Solar-Powered LoRa Greenhouse Monitoring System uses different electronic hardware components to monitor greenhouse conditions and transmit sensor data wirelessly.

The system consists of two ESP32 development boards, LoRa communication modules, environmental sensors, a display unit and a solar-powered supply system.

2. Complete Hardware Components List

Sl. No.| Component Name| Quantity
1| ESP32 DevKit V1| 2
2| LoRa RA-02 SX1278 Module| 2
3| LoRa Antenna| 2
4| BME280 Sensor| 1
5| Capacitive Soil Moisture Sensor| 1
6| OLED Display (128 × 64)| 1
7| Solar Panel| 1
8| Solar Charging Controller| 1
9| Lithium-Ion Battery (3.7 V, 2500 mAh)| 1
10| Voltage Booster| 1
11| Buzzer| 1

3. Component Descriptions

3.1 ESP32 DevKit V1

- ESP32 is the main microcontroller used in the project.
- Two ESP32 boards are used: one as a transmitter and another as a receiver.
- The transmitter collects sensor readings.
- The receiver processes the received data and displays it.

3.2 LoRa RA-02 (SX1278) Module

- Used for long-range wireless communication.
- Transfers sensor data from the transmitter to the receiver.
- Uses SPI communication with the ESP32.
- The transmitter and receiver are configured to communicate at 433 MHz.

3.3 LoRa Antenna

- Connected to the LoRa module.
- Helps transmit and receive radio signals.
- An antenna suitable for the module's operating frequency is required.

3.4 BME280 Sensor

- Measures temperature.
- Measures relative humidity.
- Measures atmospheric pressure.
- Communicates with the ESP32 using I2C.

3.5 Capacitive Soil Moisture Sensor

- Measures the moisture level of the soil.
- Provides an analogue output to the ESP32.
- Helps monitor whether the soil is becoming dry.

3.6 OLED Display (128 × 64)

- Used in the receiver section.
- Displays greenhouse monitoring information.
- Shows temperature, humidity, soil moisture, battery voltage and other received information.

3.7 Solar Panel

- Converts sunlight into electrical energy.
- Provides energy to the solar charging system.

3.8 Solar Charging Controller

- Manages the charging process from the solar panel to the battery.
- Helps control the battery charging process.
- Must be suitable for the selected battery.

3.9 Lithium-Ion Battery

- Battery specification: 3.7 V, 2500 mAh.
- Stores electrical energy for the system.
- Supplies power when solar energy is insufficient.

3.10 Voltage Booster

- Used to increase the input voltage to the required output voltage.
- The output voltage must be suitable for the connected circuit.

3.11 Buzzer

- Used to provide an audible warning.
- Connected to the receiver section.
- Produces an alert when the programmed environmental or battery conditions cross the defined limits.

4. Hardware Sections

The project hardware is divided into two main sections.

A. Transmitter Section

- ESP32 DevKit V1
- LoRa RA-02 module and antenna
- BME280 sensor
- Capacitive soil moisture sensor
- Battery voltage monitoring input

B. Receiver Section

- ESP32 DevKit V1
- LoRa RA-02 module and antenna
- OLED display
- Buzzer

5. Power Supply System

The solar power subsystem consists of a solar panel, solar charging controller, lithium-ion battery and voltage booster.

It is intended to provide a suitable power supply to the greenhouse monitoring system. The final power connections and voltage levels must be confirmed according to the actual module specifications before powering the hardware.

6. Conclusion

The selected hardware components form the foundation of the Solar-Powered LoRa Greenhouse Monitoring System. Together, they support environmental monitoring, wireless data communication, visual information display and audible alerts.
