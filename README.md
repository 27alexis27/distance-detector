# Distance Detector

An Arduino-based ultrasonic distance detector with LCD display and LED proximity alert.

![Circuit Diagram](circuit.png)

## Features

- Real-time distance measurement using HC-SR04 ultrasonic sensor
- 16x2 I2C LCD display showing distance in centimeters
- LED warning indicator when objects are closer than 25cm
- Serial monitor output for debugging

## Components

| Component | Quantity |
|-----------|----------|
| Arduino Uno/Nano | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| 16x2 I2C LCD Display | 1 |
| LED | 1 |
| Resistor (220Ω) | 1 |
| Jumper Wires | As needed |

## Wiring

| Component | Arduino Pin |
|-----------|-------------|
| HC-SR04 Trig | Pin 3 |
| HC-SR04 Echo | Pin 2 |
| LED (+) | Pin 7 |
| LCD SDA | A4 |
| LCD SCL | A5 |

## Libraries Required

- `Wire.h` (built-in)
- `LiquidCrystal_I2C.h`

Install the LCD library via Arduino IDE:
**Sketch > Include Library > Manage Libraries > Search "LiquidCrystal I2C"**

## How It Works

1. The ultrasonic sensor sends a pulse and measures the echo time
2. Distance is calculated using: `distance = (duration × 0.0343) / 2`
3. The LCD updates only when distance changes by more than 0.5cm
4. When an object is detected within 25cm, the LED blinks as a warning

## License

MIT License
