#include "temperature_sensor.h"
#include"sensor.h"
#include <iostream>

TemperatureSensor::TemperatureSensor(int _measurementRange) : measurementRange(_measurementRange) {}

string TemperatureSensor::getType() {
    return "temperature";
}

void TemperatureSensor::printInfo() {
    cout << "Measurement range :" << measurementRange;
}