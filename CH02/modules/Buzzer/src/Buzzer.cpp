#include "Buzzer.h"

Buzzer::Buzzer() : _pin(0), _attached(false) {}

void Buzzer::begin(uint8_t pin) {
  _pin = pin;
  _attached = true;
}

void Buzzer::playTone(unsigned int frequency, unsigned long duration) {
  if (!_attached) return;
  if (frequency == 0) {
    noTone(_pin);
    if (duration > 0) delay(duration);
    return;
  }
  if (duration > 0) {
    tone(_pin, frequency, duration);
  } else {
    tone(_pin, frequency);
  }
}

void Buzzer::stop() {
  if (_attached) noTone(_pin);
}

void Buzzer::playMelody(const int *melody, size_t length,
                        unsigned long noteDuration,
                        unsigned long gap) {
  if (!_attached || melody == nullptr) return;
  for (size_t i = 0; i < length; i++) {
    if (melody[i] == 0) {
      stop();
    } else {
      playTone(melody[i], noteDuration);
    }
    delay(noteDuration + gap);
    stop();
  }
}
