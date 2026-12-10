#ifndef UNCATALOGEDEQUIPMENT_H
#define UNCATALOGEDEQUIPMENT_H

#include "Equipment.h"
#include <string>

using namespace std;

class UncatalogedEquipment : public Equipment {
private:

public:
    UncatalogedEquipment(string eqId, string mod, string st, string nextMaint,
         int commYear, double opHours, double failRate,
         bool warranty);
    string getType() const override;
    void printInfo() override;
};


#endif // UNCATALOGEDEQUIPMENT_H
