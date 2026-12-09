#include "../include/TrainerCard.h"
#include <iostream>

void TrainerCard::displayInfo() {
    std::cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << std::endl;
}