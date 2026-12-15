#pragma once
#include "Deck.h"
#include "Player.h"
#include "Delaer.h"
#include "Tip.h"

class Game
{
private:
    Deck deck;
    Player player;
    Dealer dealer;
    Chip chip;

    void InitializeGame();
    void PlayerTurn();
    void DealerTurn();
    void Judge();
    void Betting();

public:
    void StartGame();
};