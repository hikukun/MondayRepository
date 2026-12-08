#include <iostream>
#include "Deck.h"
#include "Player.h"

int main()
{
    Deck deck;
    Player player;

    deck.CreateDeck();

    player.AddCard(deck.DrawCard());

    player.DisplayCards();

    return 0;
}