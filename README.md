# SEAL | Smart Enhanced Assistive Locomotion

![Controller: Arduino](https://img.shields.io/badge/Controller-Arduino-238636.svg) ![Input: Bluetooth](https://img.shields.io/badge/Input-Bluetooth-0969da.svg) ![Drive: DC Motor PWM](https://img.shields.io/badge/Drive-DC%20Motor%20PWM-8250df.svg)

#### 블루투스로 A/B 코스를 선택하면 라인 센서와 거리 센서로 주행하는 Arduino 로봇입니다.

> *휴대폰에서 코스를 선택하면 주행이 시작됩니다.* SEAL은 바닥 라인과 전후방 거리를 읽어 모터 동작을 결정합니다.

## Demo Links

<p align="center">
  <a href="results/gallery.md"><b>로봇 실물·제어 화면</b></a> &nbsp;·&nbsp;
  <a href="#pipeline"><b>동작 흐름</b></a> &nbsp;·&nbsp;
  <a href="#installation"><b>하드웨어 설정</b></a>
</p>

## Abstract

SEAL은 블루투스 명령을 받는 Arduino 주행 로봇입니다. 두 라인 센서로 주행 방향을 판단하고, 전방과 후방 초음파 거리로 주행 상태를 확인해 DC 모터를 제어합니다.

## Pipeline

**Command:** Bluetooth 9600 baud → `a` 또는 `b` → 코스 선택

**Sensing:** 좌·우 라인 센서 + 전·후방 초음파 거리 → 주행 상태 판단

**Actuation:** 직진·좌회전·우회전·후진·정지 → DC 모터 PWM

Details: [통합 스케치](src/seal_main/sketch_submain.ino) · [코스 선택 테스트](tests/integrated/course_selection_integrated_test.ino)

## Demo Results

[데모 갤러리](results/gallery.md)에서 제작한 로봇과 휴대폰의 블루투스 코스 선택 화면을 함께 볼 수 있습니다.

## Installation

Arduino IDE에서 [통합 스케치](src/seal_main/sketch_submain.ino)를 열고 보드와 포트를 선택해 업로드합니다. 스케치의 핀 배치는 아래와 같습니다.

| 신호 | Arduino 핀 |
| --- | --- |
| Bluetooth RX / TX | D7 / D8 |
| 전방 초음파 TRIG / ECHO | D12 / D13 |
| 후방 초음파 TRIG / ECHO | D10 / D9 |
| 좌 / 우 라인 센서 | A4 / A3 |
| 좌 / 우 모터 PWM | D11·D6 / D3·D5 |

[블루투스](tests/bluetooth/) · [센서](tests/sensors/) · [모터](tests/motors/) 테스트 스케치를 사용해 각 모듈의 입출력을 확인할 수 있습니다.
