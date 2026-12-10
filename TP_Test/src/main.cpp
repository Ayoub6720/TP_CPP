#include <iostream>
#include <vector>
#include "../include/Equipment.h"
#include "../include/Pump.h"
#include "../include/Compressor.h"
#include "../include/Conveyor.h"
#include "../include/UncatalogedEquipment.h"
#include "../include/Intervention.h"

using namespace std;

int main() {
    Pump pump1("eqp-0020", "Test", "Mulhouse", "2026-12-20", 2022, 1450.5, 0.04, true, 3);
    Compressor comp1("eqo-2831", "TEST 2", "Colmar", "2026-11-15", 2019, 5320.0, 0.12, false, 2);
    Conveyor conv1("eqp-3782", "TEST 3", "Strasbourg", "2027-01-10", 2021, 3100.0, 0.08, false, 25);
    UncatalogedEquipment uncat1("eqp-2786", "TEST 4", "Mulhouse", "2026-10-05", 2018, 7800.0, 0.20, false);

    comp1.addIntervention(Intervention("2026-03-12", "Ayoub", 2.5, false));
    comp1.addIntervention(Intervention("2026-09-25", "Jean-Marc", 4.0, true));
    comp1.addIntervention(Intervention("2026-06-18", "Anas", 1.5, false));



    return 0;
}
