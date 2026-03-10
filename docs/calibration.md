# Calibration Guide

Reliable water-quality measurements depend on calibration.

## pH Sensor Calibration

The pH sensor output is analog and must be calibrated against known buffer solutions.

Recommended references:

- pH 4.00 buffer
- pH 7.00 buffer
- pH 10.00 buffer

If the readings are inaccurate, adjust the conversion constant used in the firmware.

## TDS Sensor Calibration

TDS values are estimates based on analog voltage. For best results, compare sensor output against a known TDS reference solution or a trusted handheld meter.

## Temperature Sensor

The DS18B20 is typically accurate enough for most prototype work, but you should still compare it against a known thermometer if you want more rigorous validation.

## Important Note

This system is a prototype educational monitor, not a laboratory-grade certified instrument.
