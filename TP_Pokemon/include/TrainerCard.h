#ifndef TRAINERCARD_H
#define TRAINERCARD_H
#include "Card.h"
#include <string>

class TrainerCard : public Card {
    private:
    const std::string trainerEffect;
    public:
    TrainerCard(std::string TrainerName, std::string effect):
    Card(TrainerName),
    trainerEffect(effect){}

    public: 
    void displayInfo() override;
};

#endif