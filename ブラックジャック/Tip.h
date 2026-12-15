#pragma once
enum class ChipResult
{
    Win,        //勝ち
    BlackJack,  //BlackJack勝利
    Draw,       //引き分け
    Lose        //負け
};


class Chip
{
private:
    int chips;       // 所持チップ
    int bet;         // 賭けたチップ

public:
    Chip();

    int GetChips() const;
    int GetBet() const;

    bool BetChips(int amount);
    void AddChips(int amount);
    void RefundChips();

    // 勝敗に応じたチップ精算
    void Settle(ChipResult result);
};