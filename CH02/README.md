# CH02 元件程式碼（模組化版本）

此資料夾以「元件即模組」的方式重新整理 CH02 所有 LAB 程式碼，方便後續加功能、換腳位、或在不同專案間重用。

## 目錄結構

```
CH02/
├── 程式碼/                 ← 原始 LAB2-* sketch（保留不動）
├── 課程資源/               ← 原始 library zip
├── shared/
│   └── Pins.h              ← 全課程 ESP32 腳位集中管理
├── modules/                ← 各元件獨立模組（Arduino library 格式）
│   ├── Buzzer/
│   ├── UltrasonicSensor/
│   ├── IRComm/             （IRSender + IRReceiver）
│   ├── ServoMotor/
│   ├── LightSensor/
│   ├── DCMotor/
│   ├── RFIDReader/
│   ├── OledDisplay/
│   ├── LedMatrix/
│   └── DoorLock/           （RFID + Servo + LED 組合）
└── examples/               ← 用模組改寫的 LAB sketch
    ├── ex01_Buzzer_DoReMi/        ← LAB2-1
    ├── ex02_Buzzer_Bee/           ← LAB2-2
    ├── ex03_Ultrasonic/           ← LAB2-3
    ├── ex04_Ultrasonic_CarSpeaker/← LAB2-4
    ├── ex05_1_IR_Send/            ← LAB2-5-1
    ├── ex05_2_IR_Recv/            ← LAB2-5-2
    ├── ex05_3_IR_SendRecv/        ← LAB2-5-3
    ├── ex06_Servo/                ← LAB2-6
    ├── ex07_DCMotor/              ← LAB2-7
    ├── ex08_AI_Window/            ← LAB2-8
    ├── ex09_1_RFID_SelfTest/      ← LAB2-9-1
    ├── ex09_2_RFID_ReadUID/       ← LAB2-9-2
    ├── ex10_DoorLock/             ← LAB2-10
    ├── ex11_Oled/                 ← lab2-11
    ├── ex12_LedMatrix_Dots/       ← lab2-12
    ├── ex13_LedMatrix_Digits/     ← lab2-13
    └── ex14_LedMatrix_Scroll/     ← lab2-14
```

## 使用方式

### 方式一：裝到 Arduino 使用者 library 目錄（推薦）

把 `modules/` 裡面的每個資料夾，連同 `shared/` 一起複製到：

- macOS：`~/Documents/Arduino/libraries/`
- Windows：`Documents\Arduino\libraries\`

另外把 `shared/Pins.h` 也放到同一個 libraries 目錄下的 `SharedPins/` 資料夾（或直接放到每個 sketch 旁）。然後就可以在 sketch 中這樣引用：

```cpp
#include "Buzzer.h"
#include "Pins.h"
```

### 方式二：把標頭複製到 sketch 旁

Arduino IDE 會把 .ino 同資料夾內的 .h/.cpp 一併編譯，所以可以把 `Buzzer.h`、`Buzzer.cpp`、`Pins.h` 直接複製進該 sketch 的資料夾使用。

## 依賴的第三方 Library

部分模組仍需安裝原本課程提供的 Library（放在 `CH01/libraries/` 或 `CH02/課程資源/`）：

| 模組 | 需要的 Library |
|------|---------------|
| IRComm | IRremote |
| ServoMotor | ESP32Servo |
| RFIDReader | MFRC522 |
| OledDisplay | SeeedOLED |
| LedMatrix | LedControlMS |

## 腳位管理

所有預設腳位集中在 `shared/Pins.h`。要換腳位時只要改這個檔案，所有 example 會跟著吃新設定。

## 新增元件的流程

1. 在 `modules/` 開一個新資料夾，例如 `Temperature/`。
2. 在底下建立 `src/Temperature.h`、`src/Temperature.cpp` 實作類別。
3. 寫一個 `library.properties`（可以複製其他模組的格式）。
4. 在 `shared/Pins.h` 加入預設腳位常數。
5. 在 `examples/` 新增示範 sketch。

## 設計原則

- **單一職責**：一個模組只管一顆元件；組合行為（例如 DoorLock）放在 composite module。
- **建構子不做 I/O**：初始化動作一律放在 `begin()`，避免 Arduino 啟動時序問題。
- **不硬寫腳位**：所有腳位透過 `begin(pin)` 帶入或從 `Pins.h` 讀，方便切換硬體。
- **Serial 輸出只在 example 裡**：模組本身盡量不主動 print，避免污染 log。
