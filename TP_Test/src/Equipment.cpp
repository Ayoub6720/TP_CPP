//
// Created by Ayoub on 10/12/2026.
//

#include "../include/Equipment.h"
#include <iostream>
#include <stdexcept>

using namespace std;

Equipment::Equipment()
    : equipmentId(""), model(""), site(""), nextMaintenanceDate(""),
      commissioningYear(0), operatingHours(0.0), failureRatePerYear(0.0),
      isUnderWarranty(false) {}

Equipment::Equipment(string eqId, string mod, string st, string nextMaint,
                     int commYear, double opHours, double failRate, bool warranty)
    : equipmentId(eqId), model(mod), site(st), nextMaintenanceDate(nextMaint),
      commissioningYear(commYear), operatingHours(opHours),
      failureRatePerYear(failRate), isUnderWarranty(warranty) {}

Equipment::Equipment(const Equipment& other)
    : equipmentId(other.equipmentId), model(other.model), site(other.site),
      nextMaintenanceDate(other.nextMaintenanceDate),
      commissioningYear(other.commissioningYear),
      operatingHours(other.operatingHours),
      failureRatePerYear(other.failureRatePerYear),
      isUnderWarranty(other.isUnderWarranty),
      history(other.history) {}

void Equipment::inspect() const {
    if (isUnderWarranty) {
        cout << "Equipment " << equipmentId << " is under warranty" << endl;
    } else {
        cout << "Inspecting " << equipmentId << " after " << operatingHours << " h" << endl;
    }
}

bool Equipment::operator<(const Equipment& other) const {
    return nextMaintenanceDate < other.nextMaintenanceDate;
}

void Equipment::addIntervention(const Intervention &intervention) {
    history.push_back(intervention);
}

double Equipment::totalDowntime() const {
    double total = 0.0;
    for (const Intervention inter : history) {
        total += inter.get_duration_hours();
    }
    return total;
}

Intervention Equipment::lastIntervention() const {
    if (history.empty()) {
        throw runtime_error("Historique vide");
    }
    Intervention last = history[0];
    for (Intervention inter : history) {
        if (last < inter) {
            last = inter;
        }
    }
    return last;
}

Intervention Equipment::operator[](int index) const {
    if (history.empty() || index < 0 || index >= history.size()) {
        throw out_of_range("Liste vide ou index inexistant");
    }
    return history[index];
}
