#ifndef KNN_H
#define KNN_H

#include "time_series_dataset.h"
#include <string>

using namespace std;

class KNN {
    private :
        int k;
        string similarity_measure;

        int predict(const TimeSeriesDataset& trainData,
                    const vector<double>& serie) const;

    public :
        KNN(int k, string similarity_measure);

        double evaluate(const TimeSeriesDataset& trainData,
                        const TimeSeriesDataset& testData,
                        const vector<int>& ground_truth) const;
};

#endif