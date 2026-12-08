#ifndef WIND_SENSOR_H
#define WIND_SENSOR_H

#include "sensor.h"

#include<string>

using namespace std;

class WindSensor : public Sensor {
    private :
        int bladeCount;
    public :
        WindSensor(int bladeCount);
        string getType() const override;
        void printInfo() const override;
};

#endif