# 🤖 ESP32 Robotic Arm with Motion Memory Playback

> **A Wi-Fi-enabled ESP32 robotic arm that supports real-time manual control and programmable motion playback using the Blynk IoT platform.**

![Platform](https://img.shields.io/badge/Platform-ESP32-blue)
![Framework](https://img.shields.io/badge/Framework-Arduino-green)
![Blynk](https://img.shields.io/badge/Blynk-IoT-orange)
![Version](https://img.shields.io/badge/Version-1.0.0-blue)
![License](https://img.shields.io/badge/License-MIT-yellow)

---

## 🚧 Project Status

This project is fully functional and is under continuous improvement.

### Upcoming Updates

- 📸 Project Photos
- 🔌 Wiring Diagram
- 📱 Blynk Dashboard Screenshot
- 🎥 Working Demonstration GIF
- 💾 EEPROM Memory Support
- ⚡ Adjustable Playback Speed

---

# 📖 Overview

This project demonstrates a **3-DOF robotic arm** controlled wirelessly using an **ESP32** and the **Blynk IoT** mobile application.

Unlike a normal remote-controlled robotic arm, this project introduces a **Teach & Repeat Motion System**, allowing users to record multiple arm positions and replay them automatically.

The project demonstrates concepts commonly used in:

- Industrial Robotics
- CNC Machines
- Pick-and-Place Systems
- Automation
- Motion Programming

---

# ✨ Features

- Wi-Fi controlled robotic arm
- ESP32-based controller
- Blynk IoT mobile application
- Independent control of 3 servo motors
- Record up to **5 robotic arm positions**
- Automatic playback of recorded movements
- LED indicators for stored memory positions
- One-touch memory reset
- Lightweight Arduino implementation
- Easy to customize and extend

---

# 🏗 System Architecture

```mermaid
flowchart LR

A[Mobile Phone<br/>Blynk App]

A -->|WiFi| B[Blynk Cloud]

B --> C[ESP32]

C --> D[Servo 1]
C --> E[Servo 2]
C --> F[Servo 3]

C --> G[Motion Memory]

G --> H[Playback Engine]

C --> I[LED Indicators]
```

---

# 📂 Project Structure

```text
ESP32-Robotic-Arm-Memory-Playback-CNC
│
├── main.ino
├── README.md
├── LICENSE
│
├── images/
│   ├── robotic-arm.jpg          (Coming Soon)
│   ├── wiring-diagram.png       (Coming Soon)
│   ├── blynk-dashboard.png      (Coming Soon)
│   └── demo.gif                 (Coming Soon)
│
└── docs/
    └── future-updates.md        (Optional)
```

---

# 🛠 Hardware Used

- ESP32 DevKit V1
- 3 × Servo Motors
- 5 × LEDs
- Breadboard
- Jumper Wires
- External 5V Power Supply

---

# 💻 Software Used

- Arduino IDE 2.x
- ESP32 Board Package
- Blynk IoT
- ESP32Servo Library

---

# 📚 Libraries

- WiFi
- ESP32Servo
- Blynk

---

# 🚀 Getting Started

## Prerequisites

Before uploading the firmware, install:

- Arduino IDE 2.x
- ESP32 Board Package
- Blynk Library
- ESP32Servo Library

---

# ⚙ Installation

Clone this repository

```bash
git clone https://github.com/MeSayan1/ESP32-Robotic-Arm-Memory-Playback-CNC.git
```

Go to the project folder

```bash
cd ESP32-Robotic-Arm-Memory-Playback-CNC
```

Open

```text
main.ino
```

Install the required libraries.

Select

```text
ESP32 Dev Module
```

Upload the code.

---

# 🔧 Configuration

Replace these values before uploading the firmware.

| Variable | Description |
|-----------|-------------|
| YOUR_WIFI_NAME | Wi-Fi SSID |
| YOUR_WIFI_PASSWORD | Wi-Fi Password |
| YOUR_BLYNK_AUTH_TOKEN | Blynk Authentication Token |

---

# 🔌 GPIO Connections

| ESP32 Pin | Function |
|------------|----------|
| GPIO18 | Servo 1 |
| GPIO19 | Servo 2 |
| GPIO21 | Servo 3 |
| GPIO12 | LED 1 |
| GPIO13 | LED 2 |
| GPIO14 | LED 3 |
| GPIO25 | LED 4 |
| GPIO26 | LED 5 |

---

# 📱 Blynk Virtual Pins

| Virtual Pin | Function |
|--------------|----------|
| V16 | Servo 1 |
| V14 | Servo 2 |
| V15 | Servo 3 |
| V4 | Save Position |
| V5 | Playback |
| V6 | Reset Memory |
| V7–V11 | LED Indicators |

---

# ▶️ How It Works

1. Connect ESP32 to Wi-Fi.
2. Open the Blynk application.
3. Move the robotic arm using the sliders.
4. Press **Save** to store the current servo positions.
5. Repeat until all required positions are stored.
6. Press **Play** to automatically execute the saved sequence.
7. Press **Reset** to clear all stored positions.

---

# 📸 Project Images

🚧 **Images will be added in a future update.**

Planned additions:

- Robotic Arm
- Wiring Diagram
- Blynk Dashboard
- Motion Playback Demo
- Internal Circuit

---

# 🎥 Demonstration

A complete demonstration video and GIF will be uploaded soon.

The demonstration will include:

- Manual Control
- Motion Recording
- Motion Playback
- Reset Operation
- Complete Working Sequence

---

# 📝 Future Improvements

- EEPROM/NVS memory storage
- Adjustable playback speed
- Pause/Resume playback
- Motion interpolation
- Web Dashboard
- OTA Firmware Update
- More Servo Support
- Robotic Gripper Automation

---

# ⚠ Known Limitations

- Maximum of five stored positions
- Motion data is stored in RAM
- Stored positions are lost after power reset
- Fixed playback delay
- No emergency stop during playback

---

# 🗺 Roadmap

- [ ] EEPROM Support
- [ ] Variable Playback Speed
- [ ] Motion Smoothing
- [ ] Emergency Stop
- [ ] Web Dashboard
- [ ] OTA Updates
- [ ] Additional Servo Support
- [ ] Gripper Automation
- [ ] Motion Export/Import

---

# 🤝 Contributing

Contributions are welcome.

1. Fork the repository
2. Create a new branch

```bash
git checkout -b feature/new-feature
```

3. Commit your changes

```bash
git commit -m "Add new feature"
```

4. Push your branch

```bash
git push origin feature/new-feature
```

5. Open a Pull Request

---

# 📄 License

This project is licensed under the **MIT License**.

See the **LICENSE** file for details.

---

# 🙏 Acknowledgements

- Espressif Systems
- Arduino Community
- Blynk IoT
- ESP32Servo Library Contributors

---

# 👨‍💻 Author

**Sayan Hazra**

B.Tech in Electronics & Communication Engineering

### Interests

- Embedded Systems
- Robotics
- IoT
- Drone Technology
- AI for Hardware

**GitHub**

https://github.com/MeSayan1

---

⭐ **If you found this project useful, consider giving it a Star on GitHub!**
