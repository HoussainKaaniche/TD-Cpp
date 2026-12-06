#include "card.h"
#include "energy_card.h"
#include <iostream>
using namespace std;

#include <string>

EnergyCard::EnergyCard(string type) : Card("Energy"), energyType(type) {};

void EnergyCard::displayInfo() {
    cout << "Energy Card - Type: " << energyType << '\n';
}