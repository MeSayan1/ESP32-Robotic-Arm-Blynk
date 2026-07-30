# 🤖 ESP32 Robotic Arm with Motion Memory Playback

> **A Wi-Fi-enabled ESP32 robotic arm that supports real-time manual control and programmable motion playback through the Blynk IoT platform.**

![Platform](https://img.shields.io/badge/Platform-ESP32-blue)
![Framework](https://img.shields.io/badge/Framework-Arduino-green)
![Blynk](https://img.shields.io/badge/Blynk-IoT-orange)
![Build](https://img.shields.io/badge/Build-Passing-brightgreen)
![Version](https://img.shields.io/badge/Version-1.0.0-blue)
![License](https://img.shields.io/badge/License-MIT-yellow)

---

# Overview

This project demonstrates a **3-DOF (Degrees of Freedom) robotic arm** controlled wirelessly using an **ESP32** and the **Blynk IoT** platform.

Unlike a standard remote-controlled robotic arm, this project introduces a **motion memory system** that allows users to record multiple arm positions and replay them later in sequence. This concept is inspired by industrial robotic arms and CNC automation, where repetitive tasks can be executed automatically after a single teaching cycle.

The system combines:

- Manual servo control over Wi-Fi
- Position recording
- Motion playback
- Visual memory indicators
- Simple reset mechanism

The result is a lightweight and low-cost demonstration of teach-and-repeat robotic automation using commodity hardware.

---

# Core Philosophy

The primary goal of this project is to demonstrate how inexpensive hardware can emulate the basic workflow of industrial robotic systems.

Instead of continuously controlling the arm manually, users can:

1. Move the robotic arm.
2. Save important positions.
3. Replay the recorded sequence automatically.

This introduces beginners to concepts used in:

- Industrial Robotics
- CNC Machines
- Pick-and-Place Systems
- Manufacturing Automation
- Robot Programming by Demonstration

---

# Key Features

- Wi-Fi controlled robotic arm using ESP32
- Blynk IoT mobile application integration
- Independent control of three servo motors
- Record up to **five** robotic arm positions
- Automatic sequential playback of recorded movements
- Motion teaching ("Teach Mode")
- LED indicators showing recorded memory slots
- One-touch memory reset
- Position playback without requiring reprogramming
- Lightweight Arduino implementation
- Easy to extend for additional servos or memory slots

---

# Architecture & System Design

The overall system architecture is shown below.

```mermaid
flowchart LR

A[Smartphone<br/>Blynk App]

A -->|Wi-Fi| B[Blynk Cloud]

B -->|Authentication| C[ESP32 Controller]

C --> D[Servo 1]
C --> E[Servo 2]
C --> F[Servo 3]

C --> G[Memory Manager]

G --> H[Position Storage]

G --> I[Playback Engine]

I --> D
I --> E
I --> F

C --> J[LED Indicators]
```

## Component Interaction

```
User Input
      │
      ▼
Blynk Mobile App
      │
      ▼
ESP32 Wi-Fi Controller
      │
 ┌────┴──────────────┐
 │                   │
 ▼                   ▼
Servo Control   Memory System
 │                   │
 ▼                   ▼
Arm Movement    Save Position
                     │
                     ▼
             Playback Controller
                     │
                     ▼
             Execute Stored Motion
```

---

# Project Structure

```
ESP32-Robotic-Arm-Blynk
│
├── main.ino
├── README.md
├── LICENSE
└── images/
    ├── robotic-arm.jpg
    ├── wiring.jpg
    └── demo.gif
```

---

# Tech Stack

## Hardware

- ESP32 DevKit V1
- Servo Motors ×3
- LEDs ×5
- External 5V Servo Supply

## Programming Language

- C++ (Arduino)

## Framework

- Arduino Framework

## Libraries

| Library | Version |
|----------|---------|
| ESP32Servo | Latest |
| Blynk | Latest |
| WiFi | ESP32 Core |

## Development Environment

- Arduino IDE 2.x
- ESP32 Board Package
- Blynk IoT Platform

---

# Getting Started

## Prerequisites

Before uploading the firmware, ensure you have:

- ESP32 Development Board
- Arduino IDE 2.x
- USB Cable
- Wi-Fi Connection
- Blynk IoT Account

Install the following libraries:

- Blynk
- ESP32Servo

Install the ESP32 Board Manager package inside Arduino IDE.

---

# Installation

## Clone Repository

```bash
git clone https://github.com/MeSayan1/ESP32-Robotic-Arm-Memory-Playback-CNC.git
```

```
cd ESP32-Robotic-Arm-Blynk
```

---

## Open Project

Open

```
main.ino
```

inside Arduino IDE.

---

## Install Dependencies

```
Sketch
 └── Include Library
      └── Manage Libraries
```

Install

```
Blynk
ESP32Servo
```

---

## Select Board

```
ESP32 Dev Module
```

---

## Upload Firmware

Connect ESP32

Click

```
Upload
```

---

# Configuration

## Wi-Fi Credentials

Replace the following values inside the source code.

| Variable | Type | Default | Description |
|----------|------|----------|-------------|
| `ssid` | String | `"Galaxy"` | Wi-Fi network name |
| `pass` | String | `"sayan123"` | Wi-Fi password |
| `auth` | String | Blynk Token | Blynk Authentication Token |

---

## GPIO Configuration

| GPIO | Function |
|-------|----------|
| 18 | Servo 1 |
| 19 | Servo 2 |
| 21 | Servo 3 |
| 12 | LED 1 |
| 13 | LED 2 |
| 14 | LED 3 |
| 25 | LED 4 |
| 26 | LED 5 |

---

## Blynk Virtual Pins

| Virtual Pin | Purpose |
|--------------|----------|
| V16 | Servo 1 Control |
| V14 | Servo 2 Control |
| V15 | Servo 3 Control |
| V4 | Save Position |
| V5 | Playback |
| V6 | Reset Memory |
| V7 | LED Indicator 1 |
| V8 | LED Indicator 2 |
| V9 | LED Indicator 3 |
| V10 | LED Indicator 4 |
| V11 | LED Indicator 5 |

---

# Usage

## Manual Arm Control

Move the sliders in the Blynk application to position each servo independently.

---

## Save Position

1. Move the robotic arm.
2. Press **Save**.
3. The current servo positions are stored.
4. An LED indicator turns ON.

Repeat until five positions are recorded.

---

## Playback Recorded Motion

Press

```
Play
```

The robotic arm automatically executes each stored position sequentially.

---

## Reset Memory

Press

```
Reset
```

All recorded positions are erased.

LED indicators are cleared.

---

# Example Workflow

```
Move Arm

↓

Save Position

↓

Move Again

↓

Save Again

↓

Repeat

↓

Press Play

↓

Robot Executes Entire Sequence
```

---

# Future Improvements

Potential enhancements include:

- EEPROM/Flash memory persistence
- SD card motion storage
- Adjustable playback speed
- Pause and resume playback
- Inverse kinematics
- Additional servo support
- OLED status display
- Web dashboard
- OTA firmware updates
- Motion interpolation for smoother movement

---

# Known Limitations

- Maximum of five stored positions
- Motion data is stored only in RAM
- Recorded positions are lost after power reset
- Playback uses fixed timing between movements
- No emergency stop during playback

---

# Roadmap

- [ ] EEPROM memory support
- [ ] Adjustable playback speed
- [ ] Motion smoothing
- [ ] Emergency stop button
- [ ] Web dashboard
- [ ] OTA updates
- [ ] Additional servo support
- [ ] Gripper automation
- [ ] Position export/import

---

# Contributing

Contributions are welcome.

To contribute:

1. Fork the repository.
2. Create a feature branch.

```bash
git checkout -b feature/new-feature
```

3. Commit your changes.

```bash
git commit -m "Add new feature"
```

4. Push the branch.

```bash
git push origin feature/new-feature
```

5. Open a Pull Request.

Please ensure that code follows the existing project style and includes appropriate documentation.

---

# License

This project is licensed under the **MIT License**.

See the `LICENSE` file for more information.

---

# Acknowledgements

- Espressif Systems for the ESP32 platform
- Blynk IoT for remote device connectivity
- Arduino Community
- ESP32Servo Library maintainers

---

**Developed by Sayan Hazra**