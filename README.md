# 🚦 C++ Traffic Light Simulation

This is a small project I built to practice **Object-Oriented Programming (OOP)** and timing in C++. It's a simple terminal-based simulation of a traffic light that changes states automatically.

## What I learned/applied:
* **Classes & Encapsulation:** I wrapped the logic in a `TrafficLight` class to keep the code clean and organized.
* **Terminal Colors:** Used ANSI escape codes to make the "STOP", "GO" and "CAUTION" messages actually show up in red, green, and yellow.
* **Timing:** Implemented `<chrono>` and `<thread>` to handle the specific delays for each light.
* **Type Safety:** Used `enum class` to manage the traffic light states properly and avoid logic errors.

## How to compile and run:

If you have a C++ compiler (like g++) installed, just follow these steps in your terminal:

1. **Compile the code:**
Type this and press **Enter**:
   ```bash
   g++ traffic_light.cpp -o traffic_light.exe

2. **Run the program:**
Once it's compiled, type this and press Enter again:
    ```bash
    traffic_light

(To stop the simulation, just press Ctrl+C in your terminal).