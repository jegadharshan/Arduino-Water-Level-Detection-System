# Arduino Water Level Detection System

## Project Description
This project demonstrates a simple water level detection system using an Arduino Uno and a water level sensor.

The sensor detects the presence of water and sends a digital signal to the Arduino. Based on the sensor output, the Arduino controls an LED.

- When the sensor output is HIGH, the LED turns ON.
- When the sensor output is LOW, the LED turns OFF.

## Components Required
- Arduino Uno
- Water Level Sensor with digital output
- LED
- 220Ω resistor
- Jumper wires
- Breadboard
- USB cable

## Pin Configuration

| Component               | Arduino Pin |
|------------------------ |------------ |
| Water Level Sensor (DO) | D3          |
| LED                     | D5          |
| Sensor VCC              | 5V          |
| Sensor GND              | GND         |

## Working Principle
1. The water level sensor detects water.
2. The sensor produces a digital HIGH or LOW signal.
3. Arduino reads the signal using digital pin 3.
4. If the signal is HIGH, Arduino turns ON the LED.
5. If the signal is LOW, Arduino turns OFF the LED.

**Note:** The exact HIGH/LOW behavior depends on the water level sensor module. Check its documentation and test its output.

## Arduino Code

```cpp
#define WATER_LEVEL 3
#define LED 5

void setup() {
  pinMode(WATER_LEVEL, INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  int wl = digitalRead(WATER_LEVEL);

  if (wl == HIGH) {
    digitalWrite(LED, HIGH);
  }
  else {
    digitalWrite(LED, LOW);
  }
}
```

## Output
- **Sensor Output HIGH:** LED turns ON.
- **Sensor Output LOW:** LED turns OFF.

## Timing
- The sensor is continuously monitored.
- The LED responds to the sensor's digital output.
- No additional delay is used in the program.

## Learning Outcomes
- Understanding digital input and output.
- Interfacing a water level sensor with Arduino.
- Using `digitalRead()` to read sensor signals.
- Using conditional statements (`if-else`).
- Controlling an LED based on sensor input.
