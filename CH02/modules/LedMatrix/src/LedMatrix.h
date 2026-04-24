#ifndef LED_MATRIX_H
#define LED_MATRIX_H

#include <Arduino.h>
#include <LedControlMS.h>

// LedMatrix：封裝 MAX7219 LED 點陣串接
// 建構時指定資料、時脈、CS 腳位與串接數量
class LedMatrix {
  public:
    LedMatrix(uint8_t dinPin, uint8_t clkPin, uint8_t csPin, uint8_t count = 1);

    // intensity 0-15
    void begin(uint8_t intensity = 5);

    void clearAll();
    void clear(uint8_t device);

    // 設定單一 LED (device, row, col) 亮/滅
    void setLed(uint8_t device, uint8_t row, uint8_t col, bool on);

    // 顯示單一字元
    void displayChar(uint8_t device, char ch);

    // 顯示字串（長度受 LedControlMS 限制）
    void displayString(uint8_t device, const char *text);

    // 向左捲動顯示單一字元
    void scrollLeft(uint8_t device, char ch, unsigned long stepMs = 300);

    // 向右捲動顯示單一字元
    void scrollRight(uint8_t device, char ch, unsigned long stepMs = 300);

    LedControl &raw() { return _lc; }

  private:
    LedControl _lc;
    uint8_t _count;
};

#endif
