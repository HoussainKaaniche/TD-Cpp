#include "sin_wave_generator.h"
#include <cmath>

using namespace std;

SinWaveGenerator::SinWaveGenerator(double _amplitude, double _omega, double _phase)
    : amplitude(_amplitude), omega(_omega), phase(_phase) {
}

vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    vector<double> serie;

    for (int i = 0; i < size; i++) {
        double value = amplitude * sin(omega * i + phase);
        serie.push_back(value);
    }

    return serie;
}