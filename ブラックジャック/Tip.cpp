#include "Tip.h"

Chip::Chip() : chips(20), bet(0)
{}

// 所持チップを取得
int Chip::GetChips() const
{
    return chips;
}

// 賭けたチップを取得
int Chip::GetBet() const
{
    return bet;
}

// チップを賭ける
bool Chip::BetChips(int amount)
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
void Chip::AddChips(int amount)
{
    chips += amount;
}

// 賭けたチップを返却する
void Chip::RefundChips()
{
    chips += bet;
    bet = 0;
}

// チップ精算
void Chip::Settle(ChipResult result)
{
    switch (result)
    {
    case ChipResult::Win:
        AddChips(bet * 2);
        break;

    case ChipResult::BlackJack:
        AddChips(bet * 2); // 仮の配当
        break;

    case ChipResult::Draw:
        RefundChips();
        return;

    case ChipResult::Lose:
        break;
    }

    bet = 0;
}