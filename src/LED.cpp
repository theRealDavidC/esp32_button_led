#include "LED.h"

LED::LED(int pin) : _pin(pin) {}

void LED::begin() {
    pinMode(_pin, OUTPUT);
    off();
}

void LED::on() {
    digitalWrite(_pin, HIGH);
}

void LED::off() {
    digitalWrite(_pin, LOW);
}

void LED::set(bool state) {
    state ? on() : off();
}
