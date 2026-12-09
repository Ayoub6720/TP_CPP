#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H
#include "TimeSeriesGenerator.h"


class StepGenerator : public TimeSeriesGenerator {
    private:
    
    public:
    StepGenerator();
    StepGenerator(int seed, int step);
    vector<double> generateTimeSeries(int) override;

};

#endif // STEPGENERATOR_H