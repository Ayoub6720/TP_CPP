#include "../include/KNN.h"
#include <string>

using namespace std;

KNN::KNN(int k, std::string similarity_measure)
    : k(k), similarity_measure(similarity_measure)
{
}

double KNN::evaluate(vector<double> trainData, vector<double> testData, vector<double> ground_truth)
{
    int correct_predictions = 0;
    int total_predictions = testData.size();
    if (total_predictions == 0) return 0.0;

    for (int i = 0; i < total_predictions; i++) {
        if (testData[i] == trainData[i]) {
            correct_predictions++;
        }
    }

    double accuracy = static_cast<double>(correct_predictions) / total_predictions;

    return accuracy;
}