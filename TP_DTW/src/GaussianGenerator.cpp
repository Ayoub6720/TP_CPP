#include "../include/GaussianGenerator.h"
#include <random>
#include <cmath>
#include <cstdlib>

GaussianGenerator::GaussianGenerator(): TimeSeriesGenerator(), moyenne(0.0), ecart_type(1.0) {}

GaussianGenerator::GaussianGenerator(int seed, double moyenne, double ecart_type)
    : TimeSeriesGenerator(seed), moyenne(moyenne), ecart_type(ecart_type) {}


vector<double> GaussianGenerator::generateTimeSeries(int lenght)
{   
    vector<double> series;
    for (int i = 0; i < lenght; i++) {
        double U1 = ((double)rand() + 1.0) / ((double)RAND_MAX + 1.0);
        double U2 = (double)rand() / RAND_MAX;
        double X = moyenne + ecart_type * sqrt(-2 * log(U1)) * cos(2 * 3.14159265358979323846 * U2);
        series.push_back(X);
    }
    
    return series;
}