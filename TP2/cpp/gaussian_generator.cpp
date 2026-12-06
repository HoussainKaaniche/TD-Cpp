#include "gaussian_generator.h"

#include <cmath>
#include <cstdlib>
#include <vector>

using namespace std;

GaussianGenerator::GaussianGenerator(double _mean, double _std) : mean(_mean), std(_std) {};

double GaussianGenerator::boxMuller(double u1, double u2, double mean, double std) {
    constexpr double pi = 3.141592653589793;
    double z;
    z = sqrt(-2 * log(u1)) * cos(2 * pi * u2);
    return mean + std * z;
}

vector<double> GaussianGenerator::generateTimeSeries(int size) {
    vector<double> series;

    for (int i = 0; i < size; i++) {
        double u1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double u2 = rand() / (RAND_MAX + 1.0);

        double value = boxMuller(u1, u2, mean, std);
        series.push_back(value);
    }

    return series;
}