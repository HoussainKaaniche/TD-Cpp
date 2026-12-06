#ifndef PLAYER_H
#define PLAYER_H


#include "card.h"
#include "pokemon_card.h"
#include<string>
#include<vector>
using namespace std;

class Player {
    private :
        string playerName;
        vector<Card*> benchCards;
        vector<PokemonCard*> actionCards;
    public :
        Player(string name);
        void addCardToBench(Card* card);
        void activatePokemonCard(int benchIndex);
        void attachEnergyCard(int energyIndex, int pokemonIndex);
        void displayBench();
        void displayAction();
        void attack(int pokemonIndex, int attackIndex, Player& p, int targetIndex);
        void useTrainer(int becnhIndex);
};

#endif
