#include "card.h"
#include "player.h"
#include "energy_card.h"
#include "trainer_card.h"
#include <iostream>

Player::Player(string name) : playerName(name) {};

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int benchIndex) {
    PokemonCard* pokemon = static_cast<PokemonCard*>(benchCards[benchIndex]);
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::attachEnergyCard(int energyIndex, int pokemonIndex) {
    EnergyCard* energy = static_cast<EnergyCard*>(benchCards[energyIndex]);
    actionCards[pokemonIndex]->addEnergy();
    benchCards.erase(benchCards.begin() + energyIndex);
    delete energy;
}

void Player::displayBench() {
    cout << "Bench cards for Player " << playerName << ":\n";
    for (Card* card : benchCards) {
        card->displayInfo();
    }
}

void Player::displayAction() {
    cout << "Action cards for Player " << playerName << ":\n";
    for (PokemonCard* pokemon : actionCards) {
        pokemon->displayInfo();
    }
}

void Player::attack(int pokemonIndex, int attackIndex,
                    Player& opponent, int targetIndex) {
    PokemonCard* pokemon = actionCards[pokemonIndex];
    PokemonCard* target = opponent.actionCards[targetIndex];
    const auto& chosenAttack = pokemon->getAttack(attackIndex);

    if (get<1>(chosenAttack) >= get<0>(chosenAttack)) {
        target->takeDamage(get<3>(chosenAttack));
    }
}

void Player::useTrainer(int benchIndex) {
    TrainerCard* trainer = static_cast<TrainerCard*>(benchCards[benchIndex]);

    for (PokemonCard* pokemon : actionCards) {
        pokemon->heal();
    }

    benchCards.erase(benchCards.begin() + benchIndex);
    delete trainer;
}

