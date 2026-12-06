#ifndef POKEMONCARD_H
#define POKEMONCARD_H

using namespace std;
#include <string>
#include <vector>
#include <tuple>
#include "card.h"

class PokemonCard : public Card {
    private :
        string pokemonType;
        string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;
        vector<tuple<int, int, string, int>> attacks;
    public :
        PokemonCard(string name, string type,
                string family, int level, int _maxHP, int _hp,
                int cost1, int currentEnergy1, string description1, int damage1,
                int cost2, int currentEnergy2, string description2, int damage2);
        PokemonCard(string name, string type, string family,
                int level, int maxHP,
                int cost1, string description1, int damage1,
                int cost2, string description2, int damage2);
        void addEnergy();
        const tuple<int, int, string, int>& getAttack(int index) const;
        void takeDamage(int damage);
        void heal();
        void displayInfo() override;
        
};

#endif