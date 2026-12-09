#include "../include/TimeSeriesGenerator.h"
#include <iostream>

using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator():seed(42) {}
TimeSeriesGenerator::TimeSeriesGenerator(int s) {
    seed = s;
}

void TimeSeriesGenerator::printTimeSeries(const vector<double>& serie){
    for (double d : serie) {
        cout << d << " ";
    }
    cout << endl;
}