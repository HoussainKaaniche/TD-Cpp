#ifndef TEMPERATURE_SENSOR_H
#define TEMPERATURE_SENSOR_H

#include "sensor.h"

#include<string>

using namespace std;

class TemperatureSensor : public Sensor {
    private :
        int measurementRange;
    public :
        TemperatureSensor(int measurementRange);
        string getType() override;
        void printInfo() override;
};

#endif
