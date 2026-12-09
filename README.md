# Smart Water Irrigation System

## Project Description
This project demonstrates an automatic irrigation control system using Arduino Uno.

A potentiometer is used in Wokwi Simulator to simulate soil moisture readings.

## Components Used
- Arduino Uno
- Potentiometer
- Relay Module

## Working Principle
The Arduino reads the analog value from the potentiometer through pin A0.

If the value is above 500, the system considers the soil dry and switches the relay ON.

Otherwise, it considers the soil wet and switches the relay OFF.

## Software Used
- Arduino C++
- Wokwi Simulator
- ## Wokwi Simulation
[Click here to view the project](https://wokwi.com/projects/482969751723755521)

## Note
This is a simulation project. A real soil moisture sensor is required for physical implementation.
