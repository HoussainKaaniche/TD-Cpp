#include "card.h"
#include "trainer_card.h"

#include <string>
#include <iostream>

using namespace std;

TrainerCard::TrainerCard(string name, string effect) : Card(name), trainerEffect(effect) {};

void TrainerCard::displayInfo() {
        cout << "Trainer Card - Name: " << getName()
             << ", Effect: " << trainerEffect << '\n';
}