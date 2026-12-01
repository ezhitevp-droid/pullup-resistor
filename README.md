# 💡 LED Control Using Push Button with Pull-Up Resistor

<p align="center">
  <img src="https://img.shields.io/badge/Platform-Arduino%20UNO-00979D?style=for-the-badge&logo=arduino" />
  <img src="https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Electronics-Basic%20Circuit-orange?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Status-Completed-success?style=for-the-badge" />
</p>

## 📌 Project Description

This project demonstrates how to control an LED using a push button and an external pull-up resistor connected to an Arduino UNO.

The pull-up resistor maintains the digital input pin at a stable HIGH logic level when the push button is released. When the button is pressed, the input pin is connected to Ground, changing its logic state to LOW.

The Arduino detects this change and controls the LED accordingly.

This project provides practical understanding of pull-up resistors, digital logic, GPIO interfacing, and basic embedded systems programming.

## 🎯 Objectives

- Understand the working principle of a pull-up resistor.
- Learn the difference between HIGH and LOW logic levels.
- Prevent floating digital input signals.
- Interface a push button with Arduino.
- Control an LED using digital input signals.
- Understand GPIO configuration and embedded programming.
- Gain practical experience in circuit assembly and testing.

## 🛠️ Components Required

| Component | Quantity | Purpose |
|---|---:|---|
| Arduino UNO | 1 | Microcontroller |
| LED | 1 | Visual output indicator |
| Push Button | 1 | Digital input control |
| 10kΩ Resistor | 1 | Pull-up resistor |
| 220Ω Resistor | 1 | LED current limiting |
| Breadboard | 1 | Circuit assembly |
| Jumper Wires | Several | Electrical connections |
| USB Cable | 1 | Programming and power supply |

## 💻 Technologies Used

- Arduino UNO
- Arduino IDE
- Embedded C/C++
- Digital Logic
- Basic Electronics
- GPIO Interfacing

## 🔌 Circuit Connections

### Push Button and Pull-Up Resistor

| Component | Connection |
|---|---|
| Arduino Digital Pin 2 | Push button input |
| 10kΩ resistor | Between Digital Pin 2 and 5V |
| Push button | Between Digital Pin 2 and GND |

### LED Connections

| LED Terminal | Connection |
|---|---|
| Anode (+) | Digital Pin 13 through 220Ω resistor |
| Cathode (-) | GND |

### Circuit Overview

```text
                Arduino UNO

                  5V
                   |
                 10kΩ
                   |
                   +──────── Digital Pin 2
                   |
              Push Button
                   |
                  GND


Digital Pin 13 ── 220Ω ── LED Anode (+)
                              |
                         LED Cathode (-)
                              |
                             GND
```

> ⚠️ The 10kΩ resistor is used as the pull-up resistor for the push-button input. The 220Ω resistor is used separately to limit the current through the LED.

## 🧠 Pull-Up Resistor Concept

A pull-up resistor connects a digital input pin to the positive supply voltage, typically 5V for an Arduino UNO.

It ensures that the input pin reads a stable HIGH state when the push button is not pressed.

Without a pull-up or pull-down resistor, the input may become floating, resulting in unpredictable readings.

### How It Works

**Button Released:**
- The button circuit is open.
- The input pin is connected to 5V through the 10kΩ resistor.
- The Arduino reads HIGH.
- The LED remains OFF.

**Button Pressed:**
- The push button connects the input pin to GND.
- The input voltage becomes LOW.
- The Arduino reads LOW.
- The LED turns ON.

## ⚙️ Working Principle

1. The Arduino initializes Digital Pin 2 as an input and Digital Pin 13 as an output.
2. The 10kΩ resistor pulls Digital Pin 2 HIGH when the button is released.
3. The Arduino continuously reads the push-button state using `digitalRead()`.
4. When the button is pressed, Digital Pin 2 reads LOW.
5. The Arduino turns ON the LED connected to Digital Pin 13.
6. When the button is released, the input returns to HIGH.
7. The Arduino turns OFF the LED.

The program continuously monitors the push button inside the `loop()` function.

## 📊 Truth Table

| Push Button | Input Pin State | LED State |
|---|---|---|
| Released | HIGH (1) | OFF |
| Pressed | LOW (0) | ON |

## 💻 Arduino Code

```cpp
// LED Control Using Push Button with Pull-Up Resistor

const int buttonPin = 2;
const int ledPin = 13;

void setup() {
  // Configure button pin as input
  pinMode(buttonPin, INPUT);

  // Configure LED pin as output
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Read the push button state
  int buttonState = digitalRead(buttonPin);

  // Button pressed: input LOW
  if (buttonState == LOW) {
    digitalWrite(ledPin, HIGH);  // LED ON
  }
  else {
    digitalWrite(ledPin, LOW);   // LED OFF
  }
}
```

## 📝 Code Explanation

| Function / Statement | Description |
|---|---|
| `pinMode(buttonPin, INPUT)` | Configures the button pin as an input |
| `pinMode(ledPin, OUTPUT)` | Configures the LED pin as an output |
| `digitalRead(buttonPin)` | Reads the button's digital state |
| `digitalWrite(ledPin, HIGH)` | Turns the LED ON |
| `digitalWrite(ledPin, LOW)` | Turns the LED OFF |
| `setup()` | Executes once when Arduino starts |
| `loop()` | Repeats continuously |

## 📷 Circuit Diagram

Upload your actual circuit diagram or project photograph into the `images` folder.

```md
![LED Control Using Pull-Up Resistor](images/pull-up-resistor-circuit.png)
```

### Project Photograph

```md
![Project Hardware Setup](images/project-photo.jpg)
```

*Replace the placeholder paths with your actual image files.*

## 📈 Output

The LED responds directly to the push button.

| Action | Result |
|---|---|
| Button Released | LED OFF 💡 |
| Button Pressed | LED ON 💡 |

The LED turns ON while the button is pressed and turns OFF when the button is released.

## 🌍 Applications

- Digital input circuits
- Electronic switching systems
- Control panels
- Embedded systems
- Sensor interfacing
- Microcontroller-based projects
- Logic circuits
