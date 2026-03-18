#pragma once
#include <Arduino.h>

class LED {
public:
    explicit LED(int pin);
    void begin();
    void on();
    void off();
    void set(bool state);

private:
    int _pin;
};
