
ARM-Based Real-Time Digital Automotive Instrument Cluster Using LPC2129

1. Introduction

The ARM-Based Real-Time Digital Automotive Instrument Cluster is an embedded system developed using the LPC2129 microcontroller.

This project monitors and controls different automotive parameters such as headlights, indicators, control lock and temperature. Two LPC2129 microcontroller nodes communicate with each other using the CAN (Controller Area Network) protocol.

Node A collects input data from switches and sensors and transmits the information through CAN communication. Node B receives the transmitted data and displays the corresponding information.

2. Objectives

- To develop a real-time automotive instrument cluster.
- To monitor headlight and indicator switch conditions.
- To control and monitor the control lock.
- To measure temperature using an LM35 sensor.
- To transmit data between two nodes using CAN protocol.
- To display the received information through UART.

3. Block Diagram

The system consists of two main nodes:

Node A – Transmitter

- Headlight switch
- Indicator switch
- Control lock switch
- LM35 temperature sensor
- ADC
- LPC2129 microcontroller
- CAN transmitter

Node B – Receiver

- LPC2129 microcontroller
- CAN receiver
- UART communication
- Display/serial terminal

4. Hardware Requirements

- LPC2129 ARM7 Microcontroller (2 units)
- CAN communication interface
- LM35 Temperature Sensor
- Headlight switch
- Indicator switch
- Control lock switch
- UART interface
- Power supply
- Connecting wires

5. Software Requirements

- Keil µVision IDE
- Embedded C programming
- Flash Magic
- UART communication terminal

6. Working Principle

The project works using two LPC2129 microcontroller nodes.

Node A – Transmitter

1. Node A reads the headlight switch input.
2. It reads the indicator switch input.
3. It reads the control lock switch input.
4. The LM35 sensor measures the temperature.
5. The ADC converts the analog temperature signal into digital data.
6. The microcontroller processes the input information.
7. The collected data is transmitted to Node B through CAN communication.

Node B – Receiver

1. Node B receives the data transmitted by Node A through CAN.
2. The received CAN message is checked.
3. The microcontroller extracts the received information.
4. The headlight, indicator and control lock status are processed.
5. The temperature value is also processed.
6. The received information is displayed through UART.

7. Communication Protocol

CAN (Controller Area Network)

CAN is a serial communication protocol used for communication between electronic control units in automobiles.

Advantages:

- Reliable data communication.
- Error detection.
- Multi-node communication.
- Suitable for automotive applications.

UART (Universal Asynchronous Receiver Transmitter)

UART is used for serial communication between the microcontroller and the display terminal.

8. Temperature Measurement

The LM35 temperature sensor is used to measure the surrounding temperature.

- LM35 produces an analog voltage corresponding to temperature.
- The ADC converts the analog voltage into digital data.
- The LPC2129 processes the ADC value.
- The temperature information is transmitted through CAN.
- Node B receives and displays the temperature information.

9. Applications

- Digital automotive instrument clusters.
- Vehicle monitoring systems.
- Automotive control systems.
- Embedded vehicle communication systems.
- Real-time vehicle parameter monitoring.

10. Advantages

- Real-time monitoring.
- Reliable CAN communication.
- Reduced wiring compared with separate point-to-point communication.
- Multiple automotive parameters can be monitored.
- Modular two-node architecture.

11. Conclusion

The ARM-Based Real-Time Digital Automotive Instrument Cluster using LPC2129 provides a method for monitoring automotive parameters through embedded communication.

The system uses two LPC2129 microcontrollers communicating through CAN protocol. Node A collects switch and temperature information and transmits it to Node B. Node B receives the information and displays the corresponding status through UART.

This project demonstrates the application of ARM microcontrollers, CAN communication, ADC and UART in automotive embedded systems.
