#pragma once
#include <vector>
#include "Card.h"

class Deck
{
private:
    std::vector<Card> cards;

public:
    void CreateDeck();
    Card DrawCard();
    int GetCardCount() const;
};