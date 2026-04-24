#include "OledDisplay.h"

OledDisplay::OledDisplay() : _initialized(false) {}

void OledDisplay::begin() {
  Wire.begin();
  SeeedOled.init();
  SeeedOled.deactivateScroll();
  SeeedOled.setPageMode();
  _initialized = true;
}

void OledDisplay::clear() {
  if (!_initialized) return;
  SeeedOled.clearDisplay();
}

void OledDisplay::setCursor(uint8_t row, uint8_t col) {
  if (!_initialized) return;
  SeeedOled.setTextXY(row, col);
}

void OledDisplay::print(const char *text) {
  if (!_initialized || text == nullptr) return;
  SeeedOled.putString((char *)text);
}

void OledDisplay::print(const String &text) {
  print(text.c_str());
}

void OledDisplay::printNumber(long value) {
  if (!_initialized) return;
  SeeedOled.putNumber(value);
}

void OledDisplay::printFloat(float value) {
  if (!_initialized) return;
  SeeedOled.putFloat(value);
}
