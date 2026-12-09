#include "wind_sensor.h"
#include"sensor.h"
#include <iostream>

WindSensor::WindSensor(int _bladeCount) : bladeCount(_bladeCount) {}

string WindSensor::getType() {
    return "wind";
}

void WindSensor::printInfo() {
    cout << "Blade count :" << bladeCount;
}