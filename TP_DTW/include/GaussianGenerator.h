#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H
#include "TimeSeriesGenerator.h"
#include <random>

class GaussianGenerator : public TimeSeriesGenerator {
    private:
    double moyenne;
    double ecart_type;

    public:
    GaussianGenerator();
    GaussianGenerator(int seed, double moyenne, double ecart_type);
    vector<double> generateTimeSeries(int) override;

};

#endif // GAUSSIANGENERATOR_H