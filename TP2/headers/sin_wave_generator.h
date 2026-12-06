#ifndef SIN_WAVE_GENERATOR_H
#define SIN_WAVE_GENERATOR_H

#include "time_series_generator.h"

using namespace std;

class SinWaveGenerator : public TimeSeriesGenerator {
    private :
        double amplitude;
        double omega;
        double phase;

    public :
        SinWaveGenerator(double amplitude, double omega, double phase);
        vector<double> generateTimeSeries(int size) override;
};

#endif