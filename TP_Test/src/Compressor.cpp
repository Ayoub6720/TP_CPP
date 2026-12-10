#include "../include/Compressor.h"
#include <iostream>

Compressor::Compressor(string eqId, string mod, string st, string nextMaint,
                       int commYear, double opHours, double failRate,
                       bool warranty, int stages)
    : Equipment(eqId, mod, st, nextMaint, commYear, opHours, failRate, warranty),
      stageCount(stages) {}

string Compressor::getType() const {
    return "Compressor";
}

void Compressor::printInfo() {
    cout << "Compressor" << endl;
    cout << "Equipment id : " << equipmentId << endl;
    cout << "Model : " << model << endl;
    cout << "Site : " << site << endl;
    cout << "Next maintenance : " << nextMaintenanceDate << endl;
    cout << "Commissioned in : " << commissioningYear << endl;
    cout << "Operating hours : " << operatingHours << endl;
    cout << "Failure rate : " << failureRatePerYear << " per year" << endl;
    inspect();
    cout << "Stages : " << stageCount << endl;
}
