#ifndef HUMIDITY_SENSOR_H
#define HUMIDITY_SENSOR_H

#include "sensor.h"

#include<string>

using namespace std;

class HumiditySensor : public Sensor {
    private :
        int accuracyPercent;
    public :
        HumiditySensor(int accuracyPercent);
        string getType() override;
        void printInfo() override;
};

#endif
