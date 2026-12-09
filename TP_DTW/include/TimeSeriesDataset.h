#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H
#include <vector>

using namespace std;

class TimeSeriesDataset {
    private:

    bool znormalize;
    bool isTrain;
    vector<double> data;
    vector<int> labels;
    int maxLenght;
    int numberOfSamples;

    public: 
    TimeSeriesDataset();
    TimeSeriesDataset(bool znormalize, bool isTrain);
    double euclidean_distance(const vector<double>&, const vector<double>&);
    vector<double> applyZNormalize();
};

#endif