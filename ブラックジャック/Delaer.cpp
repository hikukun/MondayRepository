#include "Delaer.h"

bool Dealer::ShouldDrawCard() const
{
    return GetTotalPoint() <= 16;
}