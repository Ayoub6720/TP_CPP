#include "../include/UncatalogedEquipment.h"
#include <iostream>

UncatalogedEquipment::UncatalogedEquipment(string eqId, string mod, string st, string nextMaint,
                       int commYear, double opHours, double failRate,
                       bool warranty)
    : Equipment(eqId, mod, st, nextMaint, commYear, opHours, failRate, warranty){}

string UncatalogedEquipment::getType() const {
    return "Unknow";
}

void UncatalogedEquipment::printInfo() {
    cout << "Compressor" << endl;
    cout << "Equipment id : " << equipmentId << endl;
    cout << "Model : " << model << endl;
    cout << "Site : " << site << endl;
    cout << "Next maintenance : " << nextMaintenanceDate << endl;
    cout << "Commissioned in : " << commissioningYear << endl;
    cout << "Operating hours : " << operatingHours << endl;
    cout << "Failure rate : " << failureRatePerYear << " per year" << endl;
    inspect();
}
