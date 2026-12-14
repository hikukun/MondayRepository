#pragma once
#include "Player.h"

class Dealer : public Player
{
public:
    bool ShouldDrawCard() const;
};