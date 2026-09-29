<div align="center">

## 🤖 SEAL-Smart-Enhanced-Assistive-Locomotion

# SEAL: Smart Enhanced Assistive Locomotion

블루투스 코스 명령 · 라인 센서 주행 · 전후방 초음파 거리 감지 · DC 모터 제어

</div>

---

## 🧭 Project Overview

**Controller:** Arduino · **Input:** Bluetooth 명령, 라인 센서, 전후방 초음파 센서  
**Control flow:** A/B 코스 선택 → 라인 주행 → 거리 기반 장애물·도착 판정

---

## 📷 Demo

<p align="center">
  <img src="assets/seal-control-demo.jpg" alt="SEAL 로봇 실물과 블루투스 코스 선택 화면" width="480" />
</p>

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
