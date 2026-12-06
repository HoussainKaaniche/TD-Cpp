#include "time_series_dataset.h"
#include<vector>
#include<cmath>

using namespace std;

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain, int _maxLength, int _numberOfSamples) 
        : znormalize(_znormalize), isTrain(_isTrain), maxLength(_maxLength), numberOfSamples(_numberOfSamples) {}

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain)
    : znormalize(_znormalize), isTrain(_isTrain), maxLength(0), numberOfSamples(0) {}

void TimeSeriesDataset::addTimeSeries(vector<double> serie, int label) {
    serie = znormalization(serie);

    for (double value : serie) {
        data.push_back(value);
    }

    int length = static_cast<int>(serie.size());
    lengths.push_back(length);
    labels.push_back(label);
    numberOfSamples++;

    if (length > maxLength) {
        maxLength = length;
    }
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie) {
    addTimeSeries(serie, -1);
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}

int TimeSeriesDataset::getLabel(int index) const {
    return labels[index];
}

vector<double> TimeSeriesDataset::znormalization(vector<double> serie) const {
    if (znormalize == 1) {
        double mean = 0;
        for(double value : serie) {
            mean = mean + value;
        }
            mean = mean / serie.size();
        
        double sumSquares = 0;
        for(double value : serie) {
            double difference = value - mean;
            sumSquares = sumSquares + pow(difference, 2);
        }
            double std = sqrt(sumSquares / serie.size());
        
        for (double& value : serie) {
            value = (value - mean) / std;
        }
    }

    return serie;

}

vector<double> TimeSeriesDataset::getTimeSeries(int index) const {
    int start = 0;
    for (int i = 0; i < index; i++) {
        start += lengths[i];
    }

    return vector<double>(data.begin() + start,
                          data.begin() + start + lengths[index]);
}
