#include "../include/Conveyor.h"
#include <iostream>

Conveyor::Conveyor(string eqId, string mod, string st, string nextMaint,
                   int commYear, double opHours, double failRate,
                   bool warranty, int beltLen)
    : Equipment(eqId, mod, st, nextMaint, commYear, opHours, failRate, warranty),
      beltLengthM(beltLen) {}

string Conveyor::getType() const {
    return "Conveyor";
}

void Conveyor::printInfo() {
    cout << "Conveyor" << endl;
    cout << "Equipment id : " << equipmentId << endl;
    cout << "Model : " << model << endl;
    cout << "Site : " << site << endl;
    cout << "Next maintenance : " << nextMaintenanceDate << endl;
    cout << "Commissioned in : " << commissioningYear << endl;
    cout << "Operating hours : " << operatingHours << endl;
    cout << "Failure rate : " << failureRatePerYear << " per year" << endl;
    inspect();
    cout << "Belt length : " << beltLengthM << " m" << endl;
};
