#include "../include/Player.h"
#include <iostream>

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int index) {
    PokemonCard* pokemon = (PokemonCard*)(benchCards[index]);
    std::cout << playerName << " is activating a Pokemon Card: " << pokemon->getName() << std::endl;
    actionsCards.push_back(pokemon);
}

void Player::attachEnergyCard(int benchIndex, int actionIndex) {
    EnergyCard* energy = (EnergyCard*)(benchCards[benchIndex]);
    std::cout << playerName << " is attaching Energy Card of type " << energy->getEnergyType() << std::endl;
    actionsCards[actionIndex]->addEnergy();
}

void Player::displayBench() {
    std::cout << "Bench cards for Player " << playerName << ":" << std::endl;
    for (size_t i = 0; i < benchCards.size(); i++) {
        benchCards[i]->displayInfo();
    }
}

void Player::displayAction() {
    std::cout << "Action cards for Player " << playerName << ":" << std::endl;
    for (size_t i = 0; i < actionsCards.size(); i++) {
        actionsCards[i]->displayInfo();
    }
}
