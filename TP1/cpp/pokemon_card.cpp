#include "card.h"
#include "pokemon_card.h"

#include <iostream>

PokemonCard::PokemonCard(string name, string type,
        string family, int level, int _maxHP, int _hp,
        int cost1, int currentEnergy1, string description1, int damage1,
        int cost2, int currentEnergy2, string description2, int damage2):
        Card(name),
        pokemonType(type),
        familyName(family),
        evolutionLevel(level),
        maxHP(_maxHP),
        hp(_hp),
        attacks{{cost1, currentEnergy1, description1, damage1},
                {cost2, currentEnergy2, description2, damage2}}
        {}

PokemonCard::PokemonCard(string name, string type, string family,
                         int level, int maxHP,
                         int cost1, string description1, int damage1,
                         int cost2, string description2, int damage2)
    : PokemonCard(name, type, family, level, maxHP, maxHP,
                  cost1, 0, description1, damage1,
                  cost2, 0, description2, damage2)
{}

void PokemonCard::addEnergy() {
    get<1>(attacks[0])++;
    get<1>(attacks[1])++;
}

const tuple<int, int, string, int>& PokemonCard::getAttack(int index) const {
    return attacks[index];
}

void PokemonCard::takeDamage(int damage) {
    hp -= damage;
    if (hp < 0) {
        hp = 0;
    }
}

void PokemonCard::heal() {
    hp = maxHP;
}

void PokemonCard::displayInfo() {
    cout << "Pokemon Card - Name: " << getName()
         << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel
         << ", Family: " << familyName
         << ", HP: " << hp << '\n';

    cout << "Attacks:\n";
    for (int i = 0; i < 2; i++) {
        const auto& attack = attacks[i];
        cout << "Attack #" << i << ":\n"
             << "Attack cost: " << get<0>(attack) << '\n'
             << "Attack current energy storage: " << get<1>(attack) << '\n'
             << "Attack description: " << get<2>(attack) << '\n'
             << "Attack damage: " << get<3>(attack) << '\n';
    }
}

