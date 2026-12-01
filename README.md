# SEAL | Smart Enhanced Assistive Locomotion

![Controller: Arduino](https://img.shields.io/badge/Controller-Arduino-238636.svg) ![Input: Bluetooth](https://img.shields.io/badge/Input-Bluetooth-0969da.svg) ![Drive: DC Motor PWM](https://img.shields.io/badge/Drive-DC%20Motor%20PWM-8250df.svg)


#### An Arduino robot that follows a Bluetooth-selected course using line and distance sensors.

> *Pick a course on your phone to start the run.* SEAL reads the floor line and measures clearance ahead and behind to control its motors.

## Demo Links

<p align="center">
  <a href="results/gallery.md"><b>Robot and controller</b></a> &nbsp;·&nbsp;
  <a href="#pipeline"><b>Pipeline</b></a> &nbsp;·&nbsp;
  <a href="#installation"><b>Hardware setup</b></a>
</p>

## Abstract

SEAL receives course commands over Bluetooth. Two line sensors guide steering, and front and rear ultrasonic readings feed into the DC motor control logic.

## Pipeline

**Command:** Bluetooth at 9600 baud → `a` or `b` → course selection

**Sensing:** Left and right line sensors + front and rear ultrasonic readings → driving decision

**Actuation:** Forward, turn left, turn right, reverse, or stop → DC motor PWM

Details: [integrated sketch](src/seal_main/sketch_submain.ino) · [course selection test](tests/integrated/course_selection_integrated_test.ino)

## Demo Results

The [demo gallery](results/gallery.md) shows the assembled robot and the phone interface used to select a course over Bluetooth.

## Installation

Open the [integrated sketch](src/seal_main/sketch_submain.ino) in the Arduino IDE, select your board and port, and upload it. The sketch uses the following pin assignments.

| Signal | Arduino pins |
| --- | --- |
| Bluetooth RX / TX | D7 / D8 |
| Front ultrasonic TRIG / ECHO | D12 / D13 |
| Rear ultrasonic TRIG / ECHO | D10 / D9 |
| Left / right line sensors | A4 / A3 |
| Left / right motor PWM | D11 and D6 / D3 and D5 |

The [Bluetooth](tests/bluetooth/), [sensor](tests/sensors/), and [motor](tests/motors/) sketches let you check each module independently.
