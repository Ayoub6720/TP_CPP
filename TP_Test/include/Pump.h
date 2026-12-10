#ifndef PUMP_H
#define PUMP_H
#include "Equipment.h"
#include <string>

using namespace std;

class Pump : public Equipment {
private:
    int impellerCount;

public:
    Pump(string eqId, string mod, string st, string nextMaint,
         int commYear, double opHours, double failRate,
         bool warranty, int impellers);
    string getType() const override;
    void printInfo() override;
};


#endif //PUMP_H
