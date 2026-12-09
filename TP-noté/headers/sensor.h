#ifndef SENSOR_H
#define SENSOR_H

using namespace std;
#include <string>

class Sensor {
    private : 
        string sensorId;
        string model;
        string location;
        int installationYear;
        double samplingRateHz;
        double powerDrawMw;
        bool isOutOfOrder;
    public :
        Sensor();
        Sensor(const string& sensorId, const string& model, const string& location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder);
        Sensor(const Sensor&);
        string getSensorId();
        void setSensorId(const string&);

        string getModel();
        void setModel(const string&);

        string getLocation();
        void setLocation(const string&);

        int getInstallationYear();
        void setInstallationYear(int);

        double getSamplingRateHz();
        void setSamplingRateHz(double);

        double getPowerDrawMw();
        void setPowerDrawMw(double);

        bool getIsOutOfOrder();
        void setIsOutOfOrder(bool);

        void calibrate();
        virtual string getType();
        virtual void printInfo();
        
};

#endif