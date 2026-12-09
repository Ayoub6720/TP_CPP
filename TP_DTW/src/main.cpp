#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "../include/StepGenerator.h"

using namespace std;

int main() {

    StepGenerator sg;

    cout << "Test 1 - Serie temporelle de taille 10 :" << endl;
    vector<double> serie1 = sg.generateTimeSeries(10);
    TimeSeriesGenerator::printTimeSeries(serie1);

}
