#include "Player.h"
#include <iostream>

void Player::AddCard(const Card& card)
{
    hands.push_back(card);
}

void Player::DisplayCards() const
{
    for (const auto& card : hands)
    {
        card.Display();
    }

    std::cout << "‡Œv“_”: "
        << GetTotalPoint() << std::endl;
}

int Player::GetTotalPoint() const
{
    int total = 0;
    int aceCount = 0;

    for (const auto& card : hands)
    {
        total += card.GetPoint();

        if (card.GetIsAce())
        {
            aceCount++;
        }
    }

    while (aceCount > 0 &&
        total + 10 <= 21)
    {
        total += 10;
        aceCount--;
    }

    return total;
}

void Player::ClearCards()
{
    hands.clear();
}

bool Player::IsBlackJack() const
{
    return hands.size() == 2 && GetTotalPoint() == 21;
}