#include "weather_station.h"

#include<vector>
using namespace std;


WeatherStation::WeatherStation(const string& _name) : name(_name) {}

void WeatherStation::addSensor(Sensor* sensor) {
    sensors.push_back(sensor);
};