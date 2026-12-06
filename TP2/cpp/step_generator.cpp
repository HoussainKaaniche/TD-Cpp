#include "step_generator.h"
#include <cstdlib>

using namespace std;

vector<double> StepGenerator::generateTimeSeries(int size) {
    vector<double> series;

    if (size <= 0) {
        return series;
    }

    int value = 0;
    series.push_back(value);

    for (int i = 1; i < size; i++) {
        if (rand() % 2 == 1) {
            value = rand() % 101;
        }

        series.push_back(value);
    }

    return series;
}