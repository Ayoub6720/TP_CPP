#include "../include/TimeSeriesDataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset()
    : znormalize(false), isTrain(false), maxLenght(0), numberOfSamples(0)
{
}

TimeSeriesDataset::TimeSeriesDataset(bool znormalize, bool isTrain)
    : znormalize(znormalize), isTrain(isTrain), maxLenght(0), numberOfSamples(0)
{
}

double TimeSeriesDataset::euclidean_distance(const vector<double>& s1, const vector<double>& s2)
{   
    double distance = 0.0;
    for (size_t i = 0; i < s1.size() && i < s2.size(); i++) {
        distance += (s1[i] - s2[i]) * (s1[i] - s2[i]);
    }
    distance = sqrt(distance);
    return distance;
}

vector<double> TimeSeriesDataset::applyZNormalize()
{
    if (znormalize && !data.empty()) {
        double mean = 0.0;
        double ecart_type = 0.0;
        int n = data.size();

        for (double value : data) {
            mean += value;
        }
        mean = mean / n;

        for (double value : data) {
            ecart_type += (value - mean) * (value - mean);
        }
        ecart_type = sqrt(ecart_type / n);
        if (ecart_type == 0.0) return data;

        vector<double> normalized_data;
        for (double value : data) {
            normalized_data.push_back((value - mean) / ecart_type);
        }

        return normalized_data;
    } else {
        return data; 
    }
}
