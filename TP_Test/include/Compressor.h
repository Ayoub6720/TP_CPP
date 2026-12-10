#ifndef COMPRESSOR_H
#define COMPRESSOR_H
#include "Equipment.h"


class Compressor : public Equipment {
private:
    int stageCount;

public:
    Compressor(string eqId, string mod, string st, string nextMaint,
               int commYear, double opHours, double failRate,
               bool warranty, int stages);
    string getType() const override;
    void printInfo() override;
};


#endif //COMPRESSOR_H
