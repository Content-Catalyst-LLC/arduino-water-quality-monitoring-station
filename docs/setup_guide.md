# Setup Guide

This document explains how to assemble and run the Arduino Water Quality Monitoring Station.

## Step 1 — Install Arduino IDE

Download and install the Arduino IDE:

https://www.arduino.cc/en/software

## Step 2 — Install Required Libraries

Install the following libraries through the Arduino Library Manager:

- OneWire
- DallasTemperature

## Step 3 — Connect Sensors

### pH Sensor

Output → A0
VCC → 5V
GND → GND

### TDS Sensor

Output → A1
VCC → 5V
GND → GND

### Temperature Sensor (DS18B20)

Data → Digital Pin 2
VCC → 5V
GND → GND

Add a 4.7k pull-up resistor between Data and VCC.

## Step 4 — Upload Firmware

Upload the firmware file:

firmware/water_quality_monitor.ino

to your Arduino board.

## Step 5 — Monitor Data

Open the Serial Monitor at:

9600 baud

You should see readings for:

- temperature
- pH
- TDS

## Step 6 — Test in Water

Place the sensors into a water sample and observe how values change.

Use known water samples to compare behavior, such as:

- distilled water
- tap water
- mineral water
- slightly acidic or alkaline solutions
