#include <Arduino.h>
#include "config.h"
#include "Button.h"
#include "LED.h"

Button button(Config::BUTTON_PIN);
LED    led(Config::LED_PIN);

void setup() {
    Serial.begin(Config::BAUD_RATE);
    button.begin();
    led.begin();
}

void loop() {
    bool pressed = button.isPressed();
    led.set(pressed);
    Serial.println(pressed ? "ON" : "OFF");
}
