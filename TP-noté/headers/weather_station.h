#ifndef WEATHER_STATION_H
#define WEATHER_STATION_H

#include<string>
#include<vector>

#include "sensor.h"

using namespace std;

class WeatherStation {
    private:
        string name;
        static int MAX_SENSORS;
        vector<Sensor*> sensors;
    public :
        WeatherStation(const string& name);
        vector<Sensor*> listSensors();
        void addSensor(Sensor* sensor);
        Sensor* searchSensorById(const string& id);
        void removeSensorById(const string& id);
        double averagePowerDrawByType(const string& type);
};
#endif