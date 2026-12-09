#ifndef KNN_H
#define KNN_H
#include <string>
#include <vector>

using namespace std;

class KNN {
    private:
    int k;
    std::string similarity_measure;

    public:
    KNN(int, std::string );
    double evaluate (vector<double> , vector<double>, vector<double>);
};

#endif