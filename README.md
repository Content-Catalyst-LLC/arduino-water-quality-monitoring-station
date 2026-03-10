# Arduino Water Quality Monitoring Station

An open-source environmental sensing platform that measures pH, temperature, and total dissolved solids (TDS) using an Arduino microcontroller. The project demonstrates how embedded systems can support freshwater monitoring and environmental data collection aligned with UN Sustainable Development Goal 6: Clean Water and Sanitation.

The monitoring station reads environmental signals from water-quality sensors, converts them into interpretable measurements, and outputs the results through serial telemetry for observation, logging, or future analysis.

This repository contains firmware, documentation, and example datasets to help engineers, researchers, students, and makers reproduce the prototype.

## SDG Alignment

Primary:

SDG 6 — Clean Water and Sanitation

Supporting:

- SDG 9 — Industry, Innovation and Infrastructure
- SDG 11 — Sustainable Cities and Communities
- SDG 14 — Life Below Water

Water monitoring is foundational for environmental governance. Reliable measurement enables communities and researchers to detect contamination, evaluate ecosystem health, and improve water management decisions.

## System Overview

The monitoring station uses a combination of sensors connected to an Arduino microcontroller.

Sensors measure:

- pH (acidity/alkalinity)
- water temperature
- total dissolved solids (TDS)

These values provide a simple but meaningful picture of water quality conditions.

The Arduino collects sensor readings and outputs measurements through the serial monitor.

## Hardware Components

- Arduino Uno or Arduino Nano
- Analog pH sensor module
- TDS or conductivity sensor
- DS18B20 waterproof temperature sensor
- 4.7k resistor (for DS18B20 pull-up)
- Breadboard
- Jumper wires
- Power supply (USB or battery)

## System Architecture

The monitoring system follows a simple embedded sensing pipeline:

Sensors → Arduino Microcontroller → Data Output

The sensors produce electrical signals representing water properties.
The Arduino converts these signals into interpretable measurements and prints them to the serial monitor.

## Repository Structure

arduino-water-quality-monitoring-station/

README.md
LICENSE

BOM.csv

firmware/
  water_quality_monitor.ino

docs/
  setup_guide.md
  calibration.md
  deployment_notes.md

data/
  example_water_quality_readings.csv

hardware/

## Applications

This prototype supports several environmental and engineering applications:

- river and lake monitoring
- agricultural water management
- environmental education
- citizen science initiatives
- early contamination detection

Distributed monitoring networks can provide valuable environmental insight at low cost.

## License

This project is released under the MIT License.

You are free to:

- use
- modify
- distribute
- adapt

for research, education, or commercial applications.

## Sustainable Catalyst

This project is part of the Sustainable Catalyst Environmental Engineering Series, a collection of open-source hardware prototypes exploring how embedded systems can support sustainable infrastructure and environmental monitoring.

Learn more:

https://sustainablecatalyst.com
