#ifndef SHARED_PINS_H
#define SHARED_PINS_H

// 全課程 ESP32 預設腳位集中管理
// 若要修改腳位，只需在此檔案更新即可
// 各模組呼叫 begin() 時可直接帶入以下常數

// ---- Buzzer / Speaker ----
#define PIN_BUZZER        25

// ---- Ultrasonic HC-SR04 ----
#define PIN_ULTRASONIC_TRIG   27
#define PIN_ULTRASONIC_ECHO   26

// ---- IR Remote ----
#define PIN_IR_RECV       5

// ---- Servo ----
#define PIN_SERVO         12
#define PIN_SERVO_DOOR    25

// ---- Light Sensor ----
#define PIN_LIGHT_SENSOR  14

// ---- DC Motor / LED ----
#define PIN_DC_MOTOR      3
#define PIN_LED_INDICATOR 2

// ---- MFRC522 RFID (SPI) ----
#define PIN_RFID_SS       5
#define PIN_RFID_RST      22

// ---- LED Matrix (MAX7219) ----
#define PIN_MATRIX_DIN    12
#define PIN_MATRIX_CLK    11
#define PIN_MATRIX_CS     10
#define MATRIX_COUNT      2

#endif
