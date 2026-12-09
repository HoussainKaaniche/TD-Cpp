#include "sensor.h"
#include<string>
#include<iostream>

using namespace std;

Sensor:: Sensor(const string& _sensorId, const string& _model, const string& _location, int _installationYear, double _samplingRateHz, double _powerDrawMw, bool _isOutOfOrder) 
: sensorId(_sensorId), model(_model), location(_location), installationYear(_installationYear), samplingRateHz(_samplingRateHz), powerDrawMw(_powerDrawMw), isOutOfOrder(_isOutOfOrder) {};

string Sensor::getSensorId() {
    return sensorId;
}

void Sensor::setSensorId(const string& _sensorId){
    sensorId = _sensorId;
}

string Sensor::getModel() {
    return sensorId;
}

void Sensor::setModel(const string& _sensorId){
    sensorId = _sensorId;
}

string Sensor::getSensorId() {
    return sensorId;
}

void Sensor::setSensorId(const string& _sensorId){
    sensorId = _sensorId;
}

int Sensor::getInstallationYear() {
    return installationYear;
}

void Sensor::setInstallationYear(int _installationYear){
    installationYear = _installationYear;
}

double Sensor::getSamplingRateHz() {
    return samplingRateHz;
}

void Sensor::setSamplingRateHz(double _samplingRateHz){
    samplingRateHz = _samplingRateHz;
}

double Sensor::getPowerDrawMw() {
    return powerDrawMw;
}

void Sensor::setPowerDrawMw(double _powerDrawMw) {
    powerDrawMw = _powerDrawMw;
}

bool Sensor::getIsOutOfOrder() {
    return isOutOfOrder;
}

void Sensor::setIsOutOfOrder(bool _isOutOfOrder) {
    isOutOfOrder = _isOutOfOrder;
}

void Sensor::calibrate() {
    if (isOutOfOrder) {
        cout << "Sensor " << sensorId << " is out of order";
    } 
    else {
        cout << "Calibrating sensor " << sensorId
             << " at " << samplingRateHz << " Hz";
    }
string getType();
void printInfo();
};



