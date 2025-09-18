#pragma once

#include <Arduino.h>

#define LDRPIN 34

class Ldr {
    public:
    int read() {
        return analogRead(LDRPIN);
    }
};