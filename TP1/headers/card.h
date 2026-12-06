#ifndef CARD_H
#define CARD_H

using namespace std;
#include <string>

class Card {
    private : 
        string cardName;
    public :
        Card(string name) : cardName(name){};
        virtual void displayInfo() = 0;
        const string& getName() const { return cardName; }
};

#endif