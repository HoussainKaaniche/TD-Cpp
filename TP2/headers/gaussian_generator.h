#ifndef GAUSSIAN_GENERATOR_H
#define GAUSSIAN_GENERATOR_H

#include "time_series_generator.h"
#include <vector>
using namespace std;

class GaussianGenerator : public TimeSeriesGenerator {
    private :
        double mean;
        double std;
    public :
        GaussianGenerator(double mean, double std);
        double boxMuller(double u1, double u2, double mean, double std);
        vector<double> generateTimeSeries(int size) override;
};

#endif