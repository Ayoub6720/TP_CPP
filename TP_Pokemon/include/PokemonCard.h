#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include "Card.h"
#include <string>
#include <vector>
#include <tuple>

class PokemonCard : public Card {
private:
    const std::string pokemonType;
    const std::string familyName;
    const unsigned int evolutionLevel;
    const unsigned int maxHP;
    int hp;

    std::vector<std::tuple<int, int, std::string, int>> attacks;

public:
    PokemonCard(const std::string& name,
                const std::string& type,
                const std::string& family,
                unsigned int evoLevel,
                unsigned int maxHp,
                int cost1, const std::string& desc1, int dmg1,
                int cost2, const std::string& desc2, int dmg2);

    void displayInfo() override;

    void addEnergy();
    void heal();
    void takeDamage(int damage);
    const std::string& getName() const;
    const std::vector<std::tuple<int, int, std::string, int>>& getAttacks() const;
};

#endif