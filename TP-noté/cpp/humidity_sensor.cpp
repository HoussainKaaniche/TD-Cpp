#include "humidity_sensor.h"
#include"sensor.h"
#include <iostream>

HumiditySensor::HumiditySensor(int _accuracyPercent) : accuracyPercent(_accuracyPercent) {}

string HumiditySensor::getType() {
    return "humidity";
}

void HumiditySensor::printInfo() {
    cout << "Accuracy :" << accuracyPercent;
}