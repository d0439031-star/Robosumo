# 🤖 4-Wheel Robosumo robot
<p align="center">
  <img src="images/robot.jpg" width="600">
</p>

## 📌 Project Overview

This project is a 4-wheel robotic vehicle designed for robotics and
remote-control applications. The robot uses four geared motors and a
front-mounted plow mechanism for pushing objects.

The project demonstrates practical implementation of motor control,
robotics, power management, and embedded programming.

## 🚀 Features

- 🔹 4-wheel drive system
- 🔹 Four geared DC motors
- 🔹 Front plow/pushing mechanism
- 🔹 Bluetooth & Motor driver based control
- 🔹 Rechargeable battery power supply
- 🔹 Embedded controller based operation
- 🔹 Compact robotic chassis

## 🧰 Hardware Used

| Component | Quantity |
|---|---:|
| Arduino UNO | 1 |
| Bluetooth module |1|
| DC Gear Motors | 4 |
| Motor Driver | 1 |
| Rechargeable Battery | 1 |
| Robot Wheels | 4 |
| Robot Chassis | 1 |
| Front Plow | 1 |
| Connecting Wires | As required |
| Bluetooth module |1|

## ⚙️ Working Principle

The microcontroller receives the required movement commands from Bluetooth module and
controls the motor driver.

The motor driver supplies the required current to the four DC motors.

The robot can perform:

- Forward movement
- Reverse movement
- Left turn
- Right turn
- Stop

The front plow is used to push objects during operation.

## 🔌 System Architecture

```text
        Bluethooth module
              │
              ▼
       ┌─────────────┐
       │Microcontroller│
       └──────┬──────┘
              │
              ▼
       ┌─────────────┐
       │ Motor Driver│
       └──────┬──────┘
              │
       ┌──────┴──────┐
       ▼             ▼
   Left Motors    Right Motors
       │             │
       └──────┬──────┘
              ▼
           4 Wheels

        Battery
           │
           ├──► Controller
           └──► Motor Driver# Robosumo
A 4-wheel Robosumo designed with a front plow mechanism for pushing and robotics applications.
