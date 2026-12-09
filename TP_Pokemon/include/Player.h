#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <vector>
#include "Card.h"
#include "PokemonCard.h"
#include "EnergyCard.h"
#include "TrainerCard.h"

class Player{
    protected:
    std::string playerName;
    std::vector<Card*> benchCards;
    std::vector<PokemonCard*> actionsCards;

    public:
    Player(const std::string& name) : 
    playerName(name) {}
    void addCardToBench(Card* card);
    void activatePokemonCard(int);
    void attachEnergyCard(int, int);

    void displayBench();
    void displayAction();

};

#endif