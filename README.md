<div align="center">

## 🤖 SEAL-Smart-Enhanced-Assistive-Locomotion

# SEAL: Smart Enhanced Assistive Locomotion

SEAL은 초음파 센서, 라인 센서, 블루투스 통신, DC 모터 제어를 기반으로 한 스마트 보조 이동 로봇 프로젝트입니다.  
사용자의 명령에 따라 지정된 코스를 주행하고, 전방/후방 거리 정보를 활용해 장애물 및 도착 지점을 판단하는 것을 목표로 합니다.

</div>

---

## 🧭 Project Overview

본 프로젝트는 Arduino 기반의 이동 로봇 시스템입니다.  
블루투스 모듈을 통해 외부 명령을 수신하고, 초음파 센서와 라인 센서를 이용해 주변 환경을 감지합니다.  
수신된 명령에 따라 A코스 또는 B코스를 선택하여 주행하며, 거리 조건을 기반으로 도착 여부를 판단합니다.

---

## ✨ Main Features

- Bluetooth 기반 코스 선택 명령 수신
- 전방 초음파 센서를 이용한 장애물 및 도착 거리 감지
- 후방 초음파 센서를 이용한 거리 상태 확인
- DC 모터 PWM 제어
- A/B 코스 선택 주행
- 라인 센서 기반 감지 상태 확인
- 기능별 센서 및 모터 테스트 코드 구성

---

## 🧩 Hardware Components

| Component | Purpose |
|---|---|
| Arduino Board | Main controller |
| Ultrasonic Sensor | Front/back distance measurement |
| Bluetooth Module | Wireless command input |
| DC Motor | Robot movement |
| Motor Driver | Motor direction and PWM control |
| Line Sensor | Line detection and path sensing |

---

## 📁 Directory Structure

```text
SEAL-Smart-Enhanced-Assistive-Locomotion/
│
├─ tests/
│   ├─ bluetooth/
│   │   └─ front_distance_bluetooth_test.ino
│   │
│   ├─ integrated/
│   │   └─ course_selection_integrated_test.ino
│   │
│   ├─ motors/
│   │   └─ forward_motor_test.ino
│   │
│   └─ sensors/
│       ├─ front_back_distance_sensor_test.ino
│       └─ line_sensor_motor_test.ino
│
└─ README.md
```
