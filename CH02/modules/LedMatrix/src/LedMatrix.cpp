#include "LedMatrix.h"

LedMatrix::LedMatrix(uint8_t dinPin, uint8_t clkPin, uint8_t csPin, uint8_t count)
  : _lc(dinPin, clkPin, csPin, count), _count(count) {}

void LedMatrix::begin(uint8_t intensity) {
  for (uint8_t i = 0; i < _count; i++) {
    _lc.shutdown(i, false);
    _lc.setIntensity(i, intensity);
    _lc.clearDisplay(i);
  }
}

void LedMatrix::clearAll() {
  _lc.clearAll();
}

void LedMatrix::clear(uint8_t device) {
  _lc.clearDisplay(device);
}

void LedMatrix::setLed(uint8_t device, uint8_t row, uint8_t col, bool on) {
  _lc.setLed(device, row, col, on);
}

void LedMatrix::displayChar(uint8_t device, char ch) {
  _lc.displayChar(device, _lc.getCharArrayPosition(ch));
}

void LedMatrix::displayString(uint8_t device, const char *text) {
  if (text == nullptr) return;
  _lc.writeString(device, (char *)text);
}

void LedMatrix::scrollLeft(uint8_t device, char ch, unsigned long stepMs) {
  int pos = _lc.getCharArrayPosition(ch);
  for (int scroll = 0; scroll < 6; scroll++) {
    for (int i = scroll; i < 6; i++) {
      _lc.setRow(device, i - scroll, alphabetBitmap[pos][i]);
    }
    delay(stepMs);
    _lc.clearDisplay(device);
  }
}

void LedMatrix::scrollRight(uint8_t device, char ch, unsigned long stepMs) {
  int pos = _lc.getCharArrayPosition(ch);
  for (int scroll = 0; scroll < 8; scroll++) {
    for (int i = 0; i < 6; i++) {
      if (scroll + i < 8) {
        _lc.setRow(device, scroll + i, alphabetBitmap[pos][i]);
      }
    }
    delay(stepMs);
    _lc.clearDisplay(device);
  }
}
