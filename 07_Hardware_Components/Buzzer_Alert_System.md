Buzzer (Audible Alert System)

1. Introduction

A buzzer is an electronic sound-producing device used to generate audible alerts.

In the Solar-Powered LoRa Greenhouse Monitoring System, the buzzer is connected to the receiver ESP32.

It provides an audible warning when the received greenhouse readings cross the predefined limits in the program.

2. Main Features

- Produces an audible alert.
- Can be controlled electronically.
- Provides sound-based notifications.
- Helps indicate abnormal monitoring conditions.
- Works with the receiver ESP32 through a control circuit.

3. Role in the Project

The buzzer performs the following functions:

1. Receives an alert-control signal from the receiver ESP32.
2. Produces an audible warning when an alarm condition is detected.
3. Alerts the user about programmed environmental or battery conditions.
4. Provides an additional warning along with the OLED display.

4. Pin Configuration

The receiver program uses GPIO 25 to control the buzzer.

Connection| Receiver Circuit
Control Signal| ESP32 GPIO 25
Driver| Transistor-based driver
Ground| Common circuit ground

The buzzer is controlled through a transistor driver in the intended receiver circuit.

The actual buzzer supply and transistor connections must be confirmed using the buzzer and driver specifications.

5. Alert Conditions

The receiver program activates the alarm when any of the following conditions occur:

Parameter| Programmed Alert Condition
High Temperature| Above 38°C
Low Temperature| Below 10°C
Low Soil Moisture| Below 20%
Low Battery Voltage| Below 3.45 V
Communication Failure| No packet received for more than 120 seconds after the first valid packet

These are the threshold values currently defined in the receiver program.

6. Working Principle

1. The transmitter collects greenhouse sensor readings.
2. The readings are transmitted through the LoRa module.
3. The receiver ESP32 receives the data.
4. The receiver checks the readings against the programmed limits.
5. If an alert condition is detected, the alarm state is activated.
6. GPIO 25 controls the buzzer through the transistor driver.
7. The buzzer generates an audible warning.

7. Software Implementation

The receiver program uses:

- "BUZZER_PIN 25" to define the buzzer control pin.
- "pinMode()" to configure the GPIO as an output.
- "digitalWrite()" to control the buzzer signal.
- "evaluateAlarm()" to check the programmed alert conditions.
- "handleBuzzer()" to control the buzzer alert pattern.

8. Advantages

- Provides immediate audible notifications.
- Helps users notice abnormal greenhouse conditions.
- Works alongside the OLED display.
- Supports automatic alert generation.
- Makes the monitoring system easier to observe.

9. Applications

- Greenhouse monitoring.
- Smart irrigation systems.
- Environmental monitoring.
- IoT alert systems.
- Electronic warning systems.

10. Conclusion

The buzzer acts as the audible alert unit of the greenhouse monitoring system. It works with the receiver ESP32 and provides sound notifications whenever the received sensor readings or communication status meet the programmed alarm conditions.
