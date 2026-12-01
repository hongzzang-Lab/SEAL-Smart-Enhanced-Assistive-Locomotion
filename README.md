# SEAL | Smart Enhanced Assistive Locomotion

#### 블루투스로 선택한 코스를 따라가는 Arduino 기반 주행 로봇

`Arduino` · `Bluetooth` · `Ultrasonic` · `DC motor PWM`

[데모 갤러리](results/gallery.md) · [동작 흐름](#pipeline) · [저장소 구성](#repository-layout)

## Overview

SEAL은 블루투스로 A/B 코스 선택 명령을 받아 주행합니다. 라인 센서로 바닥의 라인을 감지하고, 전후방 초음파 센서와 DC 모터를 사용해 주행 상태를 제어합니다.

## Pipeline

| 단계 | 처리 |
| --- | --- |
| 명령 수신 | 블루투스로 A/B 코스 선택 |
| 라인 주행 | 라인 센서 입력에 따라 모터 방향과 PWM 제어 |
| 거리 감지 | 전방 거리로 장애물 및 도착 상태를 판단하고 후방 거리도 확인 |

## Results

로봇 실물과 블루투스 코스 선택 화면은 [데모 갤러리](results/gallery.md)에서 볼 수 있습니다.

## Repository Layout

| 경로 | 내용 |
| --- | --- |
| [`src/seal_main/`](src/seal_main/) | 통합 주행 스케치 |
| [`tests/integrated/`](tests/integrated/) | 코스 선택 통합 테스트 |
| [`tests/bluetooth/`](tests/bluetooth/) | 블루투스와 전방 거리 센서 테스트 |
| [`tests/motors/`](tests/motors/) · [`tests/sensors/`](tests/sensors/) | 모터, 초음파 및 라인 센서 테스트 |
