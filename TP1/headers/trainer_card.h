#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "card.h"
#include <string>

class TrainerCard : public Card {
    private :
        string trainerEffect;
    public :
        TrainerCard(string name, string effect);
        void displayInfo() override;

};

#endif