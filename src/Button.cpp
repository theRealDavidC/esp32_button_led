#include "Button.h"
#include "config.h"

Button::Button(int pin)
    : _pin(pin), _lastState(HIGH), _lastDebounceTime(0) {}

void Button::begin() {
    pinMode(_pin, INPUT_PULLUP);
}

bool Button::isPressed() {
    bool reading = digitalRead(_pin);

    if (reading != _lastState) {
        _lastDebounceTime = millis();
    }

    _lastState = reading;

    if ((millis() - _lastDebounceTime) > Config::DEBOUNCE_MS) {
        return reading == LOW;
    }

    return false;
}
