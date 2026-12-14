#pragma once
#include <vector>
#include "Card.h"

class Player
{
private:
    std::vector<Card> hands;

public:
    void AddCard(const Card& card);
    void DisplayCards() const;
    int GetTotalPoint() const;
    void ClearCards();

    bool IsBlackJack() const;  // ’Ç‰Á
};