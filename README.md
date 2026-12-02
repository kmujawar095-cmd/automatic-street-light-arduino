# Automatic Street Light System using LDR and Arduino

## 1. Project overview
This project demonstrates a basic sensor-and-actuator system. An LDR (light-dependent resistor) senses surrounding light intensity. Arduino reads the sensor value every 500 milliseconds and controls an LED based on the reading.

- **Sensor:** LDR
- **Controller:** Arduino Uno
- **Actuator/output:** LED
- **Output behaviour:** LED turns ON in darkness and OFF in bright light.

## 2. Components required
- Arduino Uno
- LDR
- 10 kΩ resistor
- LED
- 220 Ω resistor
- Breadboard and jumper wires
- USB cable / 5 V supply

## 3. Wiring connections

### LDR voltage divider
1. Connect one LDR leg to Arduino 5V.
2. Connect the other LDR leg to Arduino A0.
3. Connect a 10 kΩ resistor between A0 and GND.

### LED output
1. Connect Arduino digital pin D9 to a 220 Ω resistor.
2. Connect the other end of the 220 Ω resistor to the LED anode (long leg).
3. Connect the LED cathode (short leg) to GND.

See `wiring_diagram.svg` for the connection diagram.

## 4. How it works
1. The LDR resistance changes according to the light falling on it.
2. The LDR and 10 kΩ resistor form a voltage divider.
3. Arduino reads the divider voltage on analog pin A0.
4. The program checks the reading every 500 ms.
5. If the reading is below the threshold (default 500), the LED turns ON. Otherwise, it turns OFF.

**Note:** The exact reading depends on the LDR and room lighting. Open the Serial Monitor at 9600 baud, observe readings in bright and dark conditions, and adjust `darkThreshold` in the code if needed. With the wiring shown, readings usually rise as the light gets brighter.

## 5. How to run
1. Install the Arduino IDE.
2. Open `automatic_street_light.ino`.
3. Select **Arduino Uno** and the correct COM/serial port.
4. Upload the sketch.
5. Open Serial Monitor and set baud rate to **9600**.
6. Cover the LDR to simulate darkness; the LED should turn ON. Shine light on the LDR; the LED should turn OFF.

## 6. Expected outcome
The LED responds automatically to the light level detected by the LDR. This demonstrates sensor input, periodic reading, decision-making, and actuator control.

## 7. Possible improvements
- Replace the LED with a relay module and a suitably rated lamp (with proper electrical isolation and supervision).
- Add hysteresis to prevent rapid switching near the threshold.
- Use multiple LEDs to represent a street-light array.

## 8. Files
- `automatic_street_light.ino` — Arduino source code
- `wiring_diagram.svg` — wiring diagram
