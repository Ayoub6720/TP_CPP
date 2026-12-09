#include "../include/StepGenerator.h"
#include <random>
#include <cstdlib>

using namespace std;

StepGenerator::StepGenerator() : TimeSeriesGenerator(){}

StepGenerator::StepGenerator(int seed, int step_) : TimeSeriesGenerator(seed){}

vector<double> StepGenerator::generateTimeSeries(int length) {
    int step = 0;
    vector<double> series;
    if (length <= 0) return series;
    series.push_back(step);
    
    for (int i = 1; i < length; i++) { 
        double proba = static_cast<double>(std::rand()) / RAND_MAX;   
        if (proba > 0.5) {
            step = rand() % 101;
        }
        series.push_back(step);
    }

    return series;
}

