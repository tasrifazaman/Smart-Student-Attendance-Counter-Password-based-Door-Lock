Smart Student Attendance Counter and Password-Based Door Lock System

<p align="center">
  <b>An Arduino-Based Smart Classroom Attendance and Access Control System</b>
  <br>
  Digital Logic Design (DLD) Project | BUBT
</p><p align="center">
  <img src="images/project-setup-1.jpg" width="47%" alt="Project Setup">
  <img src="images/project-setup-2.jpg" width="47%" alt="Project Demonstration">
</p><p align="center">
  <img src="https://img.shields.io/badge/Platform-Arduino%20Uno-blue">
  <img src="https://img.shields.io/badge/Language-C%2B%2B-orange">
  <img src="https://img.shields.io/badge/Domain-Digital%20Logic%20Design-green">
  <img src="https://img.shields.io/badge/Project-Academic-purple">
</p>📌 About the Project

The Smart Student Attendance Counter and Password-Based Door Lock System is an Arduino-based academic project developed to demonstrate an automated classroom access control and attendance monitoring system.

The system combines keypad-based password authentication, IR sensor-based student movement detection, automatic attendance counting, and a seven-segment display.

Using an Arduino Uno as the main controller, the project provides a simple and cost-effective approach to classroom entry authorization and attendance monitoring.

✨ Key Features

- 🔐 Password-based access authentication using a 4×4 keypad.
- 🟢 Green LED indication for successful authorization.
- 🔴 Red LED indication for incorrect password attempts.
- 📡 Two IR sensors for entry and exit detection.
- 🔢 Automatic attendance counting (0–4).
- 🔌 BCD output using SN74LS47 decoder.
- 💡 Common-anode seven-segment display.
- 💻 Arduino Serial Monitor for attendance updates.

🛠️ Hardware Components

Component| Description
Arduino Uno| Main processing unit
4×4 Matrix Keypad| Password input
IR Sensors (2)| Entry and exit detection
Green LED| Access granted indicator
Red LED| Access denied indicator
SN74LS47 IC| BCD-to-seven-segment decoder
Seven-Segment Display| Attendance visualization
Breadboard| Circuit implementation
Jumper Wires| Component connections

⚙️ Working Principle

The system operates through the following sequence:

1. The system initializes with an attendance count of zero.
2. A student enters the predefined password through the keypad.
3. The Arduino Uno verifies the entered password.
4. Correct authentication activates the green LED, while an incorrect password activates the red LED.
5. After authorization, the IR sensors detect student movement.
6. The Arduino processes entry and exit signals and updates the attendance count.
7. The attendance value is converted into BCD format.
8. The SN74LS47 decoder processes the BCD input.
9. The seven-segment display presents the attendance value.

🔗 Hardware Pin Configuration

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

IR Sensor and LED Connections

Component| Arduino Pin
Entry IR Sensor| D12
Exit IR Sensor| A0
Green LED| D10
Red LED| D11
Sensor VCC| 5V
Sensor GND| GND

SN74LS47 Connections

SN74LS47 Pin| Arduino Connection
A (Pin 7)| A1
B (Pin 1)| A2
C (Pin 2)| A3
D (Pin 6)| A4
VCC (Pin 16)| 5V
GND (Pin 8)| GND

💻 Software and Technologies

- Programming Language: C++
- IDE: Arduino IDE
- Microcontroller: Arduino Uno
- Digital Electronics: BCD Decoder and Seven-Segment Display
- Sensors: Infrared (IR) Sensors

🧪 Testing and Results

The project was tested to evaluate its major functionalities.

Test Case| Result
Keypad Input| Successful
Password Verification| Successful
LED Indication| Successful
IR Sensor Detection| Successful
Attendance Counting| Tested successfully through Serial Monitor
Seven-Segment Display| Requires further optimization

The keypad, authentication, LED indication, IR detection, and Arduino-based attendance update functions were tested successfully.

The seven-segment display circuit was implemented, but consistent numerical output requires further improvement.

🚀 Future Improvements

- Improve seven-segment display reliability.
- Enhance IR sensor detection accuracy.
- Reduce accidental multiple counting.
- Introduce individual student identification.
- Integrate a physical electronic door-lock mechanism.
- Improve overall system performance and reliability.

📂 Project Structure

Smart-Student-Attendance-Counter/
│
├── README.md
├── .gitignore
│
├── docs/
│   └── DLD_project_report.pdf
│
├── firmware/
│   └── [Arduino_Source_Code].ino
│
├── hardware/
│   └── [Circuit_Diagram]
│
└── images/
    ├── project-setup-1.jpg
    └── project-setup-2.jpg

📄 Project Documentation

The complete project report contains the system methodology, circuit architecture, hardware connections, implementation details, testing results, and conclusion.

📘 Project Report: "View DLD Project Report" (docs/DLD_project_report.pdf)

👥 Project Team

Department of Computer Science and Engineering
Bangladesh University of Business and Technology (BUBT)

Team Member| Student ID
Biva Mondol| 20254103236
Partho Das| 20254103237
Jannatul Ferdaus Liya| 20254103241

🎓 Academic Context

This project was developed as part of the Digital Logic Design (DLD) course at BUBT.

It demonstrates the practical integration of digital electronics, Arduino programming, sensor interfacing, and embedded system concepts.

---

<p align="center">
  <b>Developed with teamwork, creativity, and practical learning.</b>
  <br>
  Bangladesh University of Business and Technology (BUBT)
</p>
