#include "../include/Intervention.h"
#include <iostream>

using namespace std;
Intervention::Intervention()
    : date(""), technician(""), durationHours(0.0), isCurative(false) {}

Intervention::Intervention(string d, string tech, double duration, bool curative)
    : date(d), technician(tech), durationHours(duration), isCurative(curative) {}

ostream& operator<<(ostream& os, const Intervention& inter) {
    os << inter.date << " " << inter.technician << " " << inter.durationHours << "h ";
    if (inter.isCurative) {
        os << "(curative)";
    } else {
        os << "(not curative)";
    }
    return os;
}

bool Intervention::operator<(const Intervention& other) const {
    return date < other.date;
}
