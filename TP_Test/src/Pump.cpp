#include "../include/Pump.h"
#include <iostream>
using namespace std;

Pump::Pump(string eqId, string mod, string st, string nextMaint,
           int commYear, double opHours, double failRate,
           bool warranty, int impellers)
    : Equipment(eqId, mod, st, nextMaint, commYear, opHours, failRate, warranty),
      impellerCount(impellers) {}

string Pump::getType() const {
    return "Pump";
}

void Pump::printInfo() {
    cout << "Pump" << endl;
    cout << "Equipment id : " << equipmentId << endl;
    cout << "Model : " << model << endl;
    cout << "Site : " << site << endl;
    cout << "Next maintenance : " << nextMaintenanceDate << endl;
    cout << "Commissioned in : " << commissioningYear << endl;
    cout << "Operating hours : " << operatingHours << endl;
    cout << "Failure rate : " << failureRatePerYear << " per year" << endl;
    inspect();
    cout << "Impellers : " << impellerCount << endl;
}

