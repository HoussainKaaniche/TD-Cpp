#ifndef TIME_SERIES_DATASET
#define TIME_SERIES_DATASET

#include <vector>

using namespace std;

class TimeSeriesDataset {
    private :
        bool znormalize, isTrain;
        vector<double> data;
        vector<int> labels;
        int maxLength;
        int numberOfSamples;
        vector<int> lengths;
    public :
        TimeSeriesDataset(bool znormalize, bool isTrain, int maxLength, int numberOfSamples);
        TimeSeriesDataset(bool znormalize, bool isTrain);  
        
        void addTimeSeries(vector<double> serie, int label);
        void addTimeSeries(vector<double> serie);

        int getNumberOfSamples() const;
        int getLabel(int index) const;

        vector<double> znormalization(vector<double> serie) const;     
        vector<double> getTimeSeries(int index) const;
};

#endif