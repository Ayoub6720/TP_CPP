#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H
#include "TimeSeriesGenerator.h"


class SinWaveGenerator : public TimeSeriesGenerator {
    private:
    double amplitude;
    double frequence;
    double initial;
    public:
    SinWaveGenerator();
    SinWaveGenerator(int seed, double amplitude, double frequence, double initial);
    vector<double> generateTimeSeries(int) override;

};

#endif 