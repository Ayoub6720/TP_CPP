#ifndef CONVEYOR_H
#define CONVEYOR_H
#include "Equipment.h"

class Conveyor : public Equipment {
private:
    int beltLengthM;

public:
    Conveyor(string eqId, string mod, string st, string nextMaint,
             int commYear, double opHours, double failRate,
             bool warranty, int beltLen);
    string getType() const override;
    void printInfo() override;
};

#endif //CONVEYOR_H
