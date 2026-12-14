#include "Tip.h"

Tip::Tip() : chips(20), bet(0)
{}

// 所持チップを取得
int Tip::GetChips() const
{
    return chips;
}

// 賭けたチップを取得
int Tip::GetBet() const
{
    return bet;
}

// チップを賭ける
bool Tip::BetChips(int amount)
{
    if (amount <= 0 || amount > chips)
    {
        return false;
    }

    chips -= amount;
    bet = amount;

    return true;
}

// チップを獲得する
void Tip::AddChips(int amount)
{
    chips += amount;
}

// 賭けたチップを返却する
void Tip::RefundChips()
{
    chips += bet;
    bet = 0;
}