Bluetooth-Based Smart Home Appliance Control System
 Project Overview
This project implements a smart home appliance control system using the LPC2129 ARM7 microcontroller. It allows users to control home appliances such as a bulb and fan through two operating modes: Bluetooth Mode and Manual Mode.

## Operating Modes

### 1. Manual Mode
- Control the bulb using a physical switch.
- Control the fan using a physical switch.
- Use a mode selection switch to enter Manual Mode.

### 2. Bluetooth Mode
- Control appliances using an Android smartphone.
- Communicate with the microcontroller through UART and a Bluetooth module.
- Turn the bulb and fan ON and OFF wirelessly.

## Hardware Components
- LPC2129 ARM7 Microcontroller
- Bluetooth Module
- Bulb
- Fan
- Push Buttons / Switches
- Power Supply

## Software Requirements
- Embedded C
- Keil µVision IDE
- UART Communication
- ARM7 LPC2129

## Bluetooth Commands

| Command | Operation |
|---|---|
| a | Bulb ON |
| b | Bulb OFF |
| c | Fan ON |
| d | Fan OFF |
| O | Exit Bluetooth Mode |

## Project Files

- `header.h` – Header file and function declarations.
- `main.c` – Main program and operating mode control.
- `uart_0_driver.c` – UART communication functions.
- `delay.c` – Delay functions.

## Features
- Dual-mode appliance control.
- Wireless appliance control using Bluetooth.
- Manual switch-based control.
- Independent bulb and fan operation.
  ## Project Demonstration

## Project Demonstration

### Working Image
[View Working Image](project_demo.mp4.jpeg)

### Working Video
[Watch Project Demonstration](project_working.webp.mp4)

Author
Muhammed Basil K
