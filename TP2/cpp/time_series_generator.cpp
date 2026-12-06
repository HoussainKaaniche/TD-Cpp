#include "time_series_generator.h"
#include <cstdlib>
#include <iostream>

using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator()
    : TimeSeriesGenerator(42) {
}

TimeSeriesGenerator::TimeSeriesGenerator(int seed)
    : seed(seed) {
    srand(seed);
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> serie) {
    for (double value : serie) {
        cout << value << ' ';
    }
    cout << '\n';
}