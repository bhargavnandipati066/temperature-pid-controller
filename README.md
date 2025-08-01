
# 🔥 Temperature Control using PID Controller

This project maintains a target temperature using a PID controller algorithm and controls a heater (bulb) via a relay.

## 🛠️ Hardware Used
- Arduino Uno
- LM35 Temperature Sensor
- Relay Module (5V)
- Incandescent Bulb / Heating Pad
- Power Supply (for heater)

## 🧠 PID Tuning
- Initial values: Kp = 2.0, Ki = 5.0, Kd = 1.0
- Use serial monitor for real-time tuning

## 📈 Working
- LM35 reads temperature
- PID calculates error between current & desired temp
- Relay turns bulb ON/OFF to maintain temp

## 🖼️ Circuit Diagram
![Circuit Diagram](images/circuit-diagram.png)

## 📄 Code
Arduino code is inside the `ArduinoCode/` folder.

## 👤 Author
Bhargav Nandipati
