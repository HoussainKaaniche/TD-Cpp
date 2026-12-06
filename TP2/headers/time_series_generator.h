#ifndef TIME_SERIES_GENERATOR_H
#define TIME_SERIES_GENERATOR_H

using namespace std;
#include <vector>

class TimeSeriesGenerator {
    private :
        int seed;
    public :
        TimeSeriesGenerator();
        TimeSeriesGenerator(int seed);
        virtual vector<double> generateTimeSeries(int) = 0;
        static void printTimeSeries(const vector<double>);

};
#endif