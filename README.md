# DELD-FY-Project-
# 🌱 Smart Irrigation System

### Automated Plant Soil Moisture & Irrigation Decision Maker

A Digital Electronics and Logic Design (DELD) project that automates irrigation using combinational logic gates. The system activates the water pump only when the soil is dry and sufficient water is available in the tank.

---

## 📌 Project Overview

The Smart Irrigation System is designed to reduce water wastage, minimize manual effort, and protect water pumps from dry running.

It uses a **74HC08 Quad AND Gate IC** to process inputs from a soil moisture sensor and a water tank level sensor. Based on these inputs, the system automatically controls the irrigation pump.

## 🎯 Objectives

- Automate the irrigation process.
- Monitor soil moisture conditions.
- Detect water availability in the tank.
- Prevent pump dry running.
- Reduce water and energy wastage.
- Demonstrate practical applications of digital logic circuits.

## ⚙️ Components Required

| Component | Purpose |
|---|---|
| 74HC08 AND Gate IC | Logic processing |
| Soil Moisture Sensor | Detects soil moisture |
| Float Switch | Detects tank water level |
| 5V Relay Module | Controls pump switching |
| 12V DC Water Pump | Supplies water |
| Buzzer | Warning indication |
| Power Supply | Provides electrical power |

## 🔌 Working Principle

The system operates using two digital inputs:

- **Input A:** Soil Moisture
  - 0 = Wet Soil
  - 1 = Dry Soil

- **Input B:** Water Tank Level
  - 0 = Insufficient Water
  - 1 = Sufficient Water

The 74HC08 AND Gate processes both inputs and generates the pump control signal.

### Boolean Expression

`P = A · B`

The pump turns ON only when both inputs are HIGH.

## 📊 Truth Table

| Soil (A) | Water (B) | Pump (P) | Status |
|---|---|---|---|
| 0 | 0 | 0 | OFF |
| 0 | 1 | 0 | OFF |
| 1 | 0 | 0 | OFF |
| 1 | 1 | 1 | ON |

## ✨ Key Features

- Automatic irrigation control.
- Real-time soil moisture detection.
- Water tank level monitoring.
- Dry-running prevention.
- Logic gate-based automation.
- Microcontroller-free implementation.

## 🌍 Applications

- Agricultural fields
- Greenhouses
- Home gardens
- Water conservation systems
- Automated farming

## 🚀 Future Improvements

- Adding an automatic pump cutoff timer.
- Developing a custom PCB.
- Improving sensor reliability.
- Adding advanced alarm and safety features.
- Integrating IoT-based remote monitoring.

## 📷 Project Demonstration

Add your actual project photographs, circuit diagram, and hardware implementation images here.

## 📚 Learning Outcomes

This project demonstrates the practical application of:
- Digital Electronics and Logic Design.
- Boolean Algebra.
- Combinational Logic Circuits.
- AND Gate implementation.
- Sensor-based automation.

## 👨‍💻 Project Information

**Project Name:** Smart Irrigation System  
**Subject:** Digital Electronics and Logic Design (DELD)  
**Department:** Computer Science and Engineering  
**IC Used:** 74HC08 Quad AND Gate

---

### 🌱 Smart Irrigation | Better Farming | Greener Future

*Designed to make irrigation smarter, safer, and more efficient.*
