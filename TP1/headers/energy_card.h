#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include "card.h"
#include <string>

class EnergyCard : public Card {
    private :
        string energyType;
    public :
        EnergyCard(string type);
        void displayInfo() override;
};

#endif