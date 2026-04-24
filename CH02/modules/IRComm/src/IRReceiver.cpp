#include "IRReceiver.h"

IRReceiver::IRReceiver() : _irrecv(nullptr), _lastValue(0) {}

void IRReceiver::begin(uint8_t pin) {
  _irrecv = new IRrecv(pin);
  _irrecv->enableIRIn();
}

bool IRReceiver::decode() {
  if (_irrecv == nullptr) return false;
  if (_irrecv->decode(&_results)) {
    _lastValue = _results.value;
    return true;
  }
  return false;
}

void IRReceiver::resume() {
  if (_irrecv != nullptr) _irrecv->resume();
}
