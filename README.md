# Home Automation using Arduino and Bluetooth

A Bluetooth controlled home automation system using Arduino and an HC-05 Bluetooth module. Home appliances (lights, fan) are switched ON and OFF from a smartphone app.

## Project Overview
Switching appliances manually is inconvenient, especially for elderly people. This project lets the user control appliances wirelessly from a phone using Bluetooth.

## Components Used
- Arduino Uno
- HC-05 Bluetooth Module
- Relay Module (2 channel)
- LEDs / Bulb / Fan (as appliances)
- Resistors
- Breadboard and jumper wires
- Smartphone with a Bluetooth terminal app

## Working Principle
1. The phone connects to the HC-05 module through Bluetooth.
2. The user sends a command from the app (for example '1' for Light ON, '2' for Light OFF).
3. The HC-05 passes the command to the Arduino through serial communication.
4. The Arduino reads the command and switches the relay ON or OFF.
5. The relay turns the connected appliance ON or OFF.

## Simulation / Hardware
- Tinkercad Circuit: [Click here to view](<img src="Screenshot%20(12).png="Schematic" width="700">)

## Circuit Diagram
![Circuit](https://www.tinkercad.com/things/0ln7JTT4huD-home-automation-with-bluetooth)

## Code
The Arduino code is in [home_automation.ino](home_automation.ino).

## Applications
- Smart homes
- Elderly and physically challenged people
- Offices and classrooms

## Future Improvements
- Add voice control
- Add more appliances
- Wi-Fi based control (IoT)

## Author
**Mondi Harika**
B.Tech ECE, Avanthi Institute of Engineering and Technology
