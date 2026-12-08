#include"wind_sensor.h"
#include"sensor.h"
#include <iostream>

WindSensor::WindSensor(int _bladeCount) : bladeCount(_bladeCount) {}

string WindSensor::getType() const {
    return "wind";
}

void WindSensor::printInfo() const {
    cout << "Blade count :" << bladeCount;
}