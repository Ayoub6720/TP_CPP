#ifndef EQUIPMENT_H
#define EQUIPMENT_H
#include <string>
#include <vector>

#include "Intervention.h"

using namespace std;

class Equipment {

    protected:

    string equipmentId;
    string model;
    string site;
    string nextMaintenanceDate;
    int commissioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;

    vector<Intervention> history;

    public:

    Equipment();
    Equipment(string, string, string, string, int, double, double, bool);
    Equipment(const Equipment&);
    virtual ~Equipment() = default;


    string get_equipment_id() const {
        return equipmentId;
    }

    void set_equipment_id(const string &equipment_id) {
        equipmentId = equipment_id;
    }

    string get_model() const {
        return model;
    }

    void set_model(const string &new_model) {
        model = new_model;
    }

    string get_site() const {
        return site;
    }

    void set_site(const string &new_site) {
        site = new_site;
    }

    string get_next_maintenance_date() const {
        return nextMaintenanceDate;
    }

    void set_next_maintenance_date(const string &next_maintenance_date) {
        nextMaintenanceDate = next_maintenance_date;
    }

    int get_commissioning_year() const {
        return commissioningYear;
    }

    void set_commissioning_year(int commissioning_year) {
        commissioningYear = commissioning_year;
    }

    double get_operating_hours() const {
        return operatingHours;
    }

    void set_operating_hours(double operating_hours) {
        operatingHours = operating_hours;
    }

    double get_failure_rate_per_year() const {
        return failureRatePerYear;
    }

    void set_failure_rate_per_year(double failure_rate_per_year) {
        failureRatePerYear = failure_rate_per_year;
    }

    bool is_under_warranty() const {
        return isUnderWarranty;
    }

    void set_is_under_warranty(bool is_under_warranty) {
        isUnderWarranty = is_under_warranty;
    }


    void inspect() const;
    bool operator<(const Equipment& other) const;
    virtual string getType() const = 0;
    virtual void printInfo() = 0;

    void addIntervention(const Intervention &intervention);
    double totalDowntime() const;
    Intervention lastIntervention() const;
    Intervention operator[](int index) const;

};


#endif //EQUIPMENT_H
