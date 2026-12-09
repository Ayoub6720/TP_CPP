#include "../include/SinWaveGenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator() : TimeSeriesGenerator(), amplitude(1.0), frequence(1.0), initial(0.0) {}

SinWaveGenerator::SinWaveGenerator(int seed, double amplitude, double frequence, double initial)
    : TimeSeriesGenerator(seed), amplitude(amplitude), frequence(frequence), initial(initial) {}

vector<double> SinWaveGenerator::generateTimeSeries(int lenght)
{
    vector<double> series;
    for (int i = 0; i < lenght; i++) {
        double fx = amplitude * sin(frequence * i + initial );
        series.push_back(fx);
    }
    return series;
}
