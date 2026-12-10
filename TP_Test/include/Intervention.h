#ifndef INTERVENTION_H
#define INTERVENTION_H
#include <string>
#include <iostream>
using namespace std;

class Intervention {
private:
    string date;
    string technician;
    double durationHours;
    bool isCurative;

public:
    Intervention();
    Intervention(string d, string tech, double duration, bool curative);

    string get_date() const {
        return date;
    }

    string get_technician() const {
        return technician;
    }


    double get_duration_hours() const {
        return durationHours;
    }


    bool is_curative() const {
        return isCurative;
    }

    friend ostream& operator<<(ostream& os, const Intervention& inter);
    bool operator<(const Intervention& other) const;
};


#endif //INTERVENTION_H
