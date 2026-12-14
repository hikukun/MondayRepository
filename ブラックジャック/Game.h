#pragma once
#include "Deck.h"
#include "Player.h"
#include "Delaer.h"

class Game
{
private:
    Deck deck;
    Player player;
    Dealer dealer;

    void InitializeGame();
    void PlayerTurn();
    void DealerTurn();
    void Judge();

public:
    void StartGame();
};