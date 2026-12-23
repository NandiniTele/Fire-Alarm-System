# Fire Alarm System (Arduino Uno)

An Arduino-based Fire Alarm System that monitors ambient temperature using an **NTC Temperature Sensor** and triggers visual and audible alerts when the temperature reaches or exceeds **40.0 °C**.

## Features
- **Normal Condition (`< 40.0 °C`)**: Green LED **ON**, Red LED **OFF**, Buzzer **OFF**.
- **High-Temperature / Fire Alert (`>= 40.0 °C`)**: Red LED **ON**, Green LED **OFF**, Buzzer **ON** (1000 Hz tone).
- **Sensor Error Handling**: Turns off both LEDs and the buzzer if the analog reading is out of range (`<= 0` or `>= 1023`).
- **Serial Monitor Output**: Logs live temperature readings in °C and system status at `9600` baud.
- **Interactive Web Dashboard**: Includes `dashboard.html` with a temperature slider, live chart, Serial Monitor log, and optional 1000 Hz buzzer audio.

## Components & Wiring (`diagram.json`)
| Component | ID | Arduino Pin | Notes |
| :--- | :--- | :--- | :--- |
| Arduino Uno | `uno` | — | Main microcontroller |
| NTC Temperature Sensor | `ntc1` | `A0`, `5V`, `GND` | Beta = 3950 |
| Red LED | `led1` | `Pin 7` → `GND` | 220 Ω resistor (`r1`) |
| Green LED | `led2` | `Pin 6` → `GND` | 220 Ω resistor (`r2`) |
| Buzzer | `bz1` | `Pin 8` → `GND` | 1000 Hz alarm tone |

## Links
- **Wokwi Simulation**: https://wokwi.com/projects/484048797764492289
- **Live Dashboard (GitHub Pages)**: https://nandinitele.github.io/Fire-Alarm-System/
