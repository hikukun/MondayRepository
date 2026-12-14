#pragma once

class Tip
{
private:
    int chips;       // 所持チップ
    int bet;         // 賭けたチップ

public:
    Tip();

    int GetChips() const;
    int GetBet() const;

    bool BetChips(int amount);
    void AddChips(int amount);
    void RefundChips();
};