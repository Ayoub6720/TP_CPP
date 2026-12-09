#include "../include/PokemonCard.h"
#include <iostream>

PokemonCard::PokemonCard(const std::string& name,
                         const std::string& type,
                         const std::string& family,
                         unsigned int evoLevel,
                         unsigned int maxHp,
                         int cost1, const std::string& desc1, int dmg1,
                         int cost2, const std::string& desc2, int dmg2)
    : Card(name),
      pokemonType(type),
      familyName(family),
      evolutionLevel(evoLevel),
      maxHP(maxHp),
      hp(maxHp) {
    attacks.push_back(std::make_tuple(cost1, 0, desc1, dmg1));
    attacks.push_back(std::make_tuple(cost2, 0, desc2, dmg2));
}

void PokemonCard::displayInfo() {
    std::cout << "Pokemon Card - Name: " << cardName << std::endl;
}

void PokemonCard::addEnergy() {
    for (auto& attack : attacks) {
        std::get<1>(attack) += 1;
    }
}

void PokemonCard::heal() {
    hp = maxHP;
}

void PokemonCard::takeDamage(int damage) {
    hp -= damage;
    if (hp < 0) {
        hp = 0;
    }
}

const std::string& PokemonCard::getName() const {
    return cardName;
}

const std::vector<std::tuple<int, int, std::string, int>>& PokemonCard::getAttacks() const {
    return attacks;
}
