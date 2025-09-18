#pragma once

#include <DHT.h>

#define DHTTYPE DHT22
#define DHTPIN 14



class Dht {

public:
    Dht(): dht(DHTPIN, DHTTYPE) {
        dht.begin();
    }
    ~Dht() {}
    float readTemperature() {
        return dht.readTemperature();
    }

    float readHumidity() {
        return dht.readHumidity();
    }
private:
    DHT dht;
};


