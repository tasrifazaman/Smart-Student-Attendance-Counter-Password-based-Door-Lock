Smart Student Attendance Counter and Password-Based Door Lock System

An Arduino-based smart classroom attendance and access control system developed as a Digital Logic Design (DLD) academic project at Bangladesh University of Business and Technology (BUBT).

The project combines password-based authentication, IR sensor-based entry and exit detection, automatic attendance counting, and a seven-segment display.

Project Demonstration

<p align="center">
  <img src="images/project-setup-2.jpg" alt="Project Setup" width="48%">
  <img src="images/project-setup-1.jpg" alt="Project Working Setup" width="48%">
</p>Project Overview

The Smart Student Attendance Counter and Password-Based Door Lock System is designed to provide a simple and automated solution for classroom access control and attendance monitoring.

Students must enter a predefined password through a 4×4 keypad before receiving entry authorization. The Arduino Uno verifies the password and indicates the result using green and red LEDs.

Two active-LOW IR sensors detect student entry and exit movements. The Arduino processes these signals and updates the attendance count within a range of 0 to 4.

The attendance value is converted into BCD format and sent to an SN74LS47 decoder, which controls a common-anode seven-segment display.

Features

- Password-based classroom access control.
- 4×4 matrix keypad for password input.
- Green LED indication for authorized access.
- Red LED indication for unauthorized access.
- Two IR sensors for entry and exit detection.
- Automatic attendance counting.
- Attendance limit from 0 to 4 students.
- SN74LS47 BCD-to-seven-segment decoder.
- Common-anode seven-segment display.
- Arduino Serial Monitor for system status.

Hardware Components

Component| Purpose
Arduino Uno| Main controller
4×4 Keypad| Password input
IR Sensors (2)| Entry and exit detection
Green LED| Access granted indication
Red LED| Access denied indication
SN74LS47 IC| BCD-to-seven-segment decoder
Common-Anode 7-Segment Display| Attendance display
Breadboard| Circuit connections
Jumper Wires| Hardware connections
USB Cable| Power and programming

Pin Configuration

Keypad Connections

Keypad Pin| Arduino Pin
Row 1| D2
Row 2| D3
Row 3| D4
Row 4| D5
Column 1| D6
Column 2| D7
Column 3| D8
Column 4| D9

IR Sensor Connections

Sensor Connection| Arduino Pin
Entry Sensor OUT| D12
Exit Sensor OUT| A0
VCC| 5V
GND| GND

LED Connections

Component| Arduino Pin
Green LED| D10
Red LED| D11

SN74LS47 Connections

SN74LS47 Pin| Arduino Connection
A (Pin 7)| A1
B (Pin 1)| A2
C (Pin 2)| A3
D (Pin 6)| A4
VCC (Pin 16)| 5V
GND (Pin 8)| GND

Working Procedure

1. The system starts with an initial attendance count of zero.
2. A student enters the predefined password using the 4×4 keypad.
3. The Arduino Uno verifies the entered password.
4. If the password is correct, the green LED indicates successful authorization.
5. If the password is incorrect, the red LED indicates access denial.
6. After successful authorization, the IR sensors detect entry or exit movement.
7. The Arduino updates the attendance count according to the detected movement.
8. The attendance value is converted into BCD format.
9. The SN74LS47 decoder converts the BCD input into seven-segment signals.
10. The current attendance count is displayed on the seven-segment display.

Software and Technologies

- Programming Language: C++
- Development Environment: Arduino IDE
- Microcontroller: Arduino Uno
- Digital Electronics: BCD Decoder and Seven-Segment Display
- Embedded System: Arduino-based sensor interfacing

Testing and Results

The project was tested to evaluate its main functionalities.

- Keypad password input was tested successfully.
- Correct and incorrect password verification was tested.
- Green and red LED indications were tested.
- IR sensors successfully detected object movement.
- Attendance updates were observed through the Arduino Serial Monitor.
- The seven-segment display circuit was implemented, but its numerical output requires further optimization for consistent operation.

Future Improvements

- Improve seven-segment display reliability.
- Enhance IR sensor detection accuracy.
- Reduce accidental multiple counting.
- Add individual student identification.
- Integrate a physical electronic door-lock mechanism.
- Improve overall system reliability and performance.

Project Documentation

The complete project report is available in the "docs" folder.

Project Report: "docs/DLD_project_report.pdf"

Team Members

Department of Computer Science and Engineering
Bangladesh University of Business and Technology (BUBT)

Name| Student ID
Biva Mondol| 20254103236
Partho Das| 20254103237
Jannatul Ferdaus Liya| 20254103241

Academic Project

This project was developed as part of the Digital Logic Design (DLD) course to demonstrate practical applications of digital electronics, embedded systems, Arduino programming, and basic access control.

---

Developed with teamwork, learning, and practical implementation.
