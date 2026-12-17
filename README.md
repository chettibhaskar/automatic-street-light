# Automatic Street Light
ESP32 project with four LEDs controlled by an LDR, simulated in Wokwi.

- LDR analog output: GPIO34
- LEDs (220 Ω each): GPIO2, 4, 16, 17
- Lights turn on above an ADC reading of 2500 and off below 1800 (hysteresis)
- Tools: VS Code, PlatformIO, Wokwi, Arduino framework## Demo
![Circuit with lights on](circuit.png)

## How to run
1. Open the folder in VS Code with PlatformIO and Wokwi installed.
2. Build the project.
3. Press F1 and run "Wokwi: Start Simulator".
4. Lower the LDR lux value to turn the lights on.