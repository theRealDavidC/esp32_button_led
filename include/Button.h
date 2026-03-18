#pragma once
#include <Arduino.h>

class Button {
public:
    explicit Button(int pin);
    void     begin();
    bool     isPressed();

private:
    int  _pin;
    bool _lastState;
    unsigned long _lastDebounceTime;
};
