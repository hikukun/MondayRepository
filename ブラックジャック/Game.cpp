#include "Game.h"
#include <iostream>
#include <limits>

void Game::InitializeGame()
{
    deck.CreateDeck();

    player.ClearCards();
    dealer.ClearCards();

    // 最初に2枚ずつ配る
    player.AddCard(deck.DrawCard());
    dealer.AddCard(deck.DrawCard());

    player.AddCard(deck.DrawCard());
    dealer.AddCard(deck.DrawCard());
}

void Game::PlayerTurn()
{
    while (true)
    {
        std::cout << "\n--- プレイヤーのターン ---\n";

        player.DisplayCards();

        if (player.GetTotalPoint() > 21)
        {
            std::cout << "バーストしました！\n";
            return;
        }

        std::cout << "カードを引きますか？ (1:引く 0:やめる): ";

        int choice;

        if (!(std::cin >> choice) || (choice != 0 && choice != 1))
        {
            std::cout << "1か0を入力してください。\n";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (choice == 0)
        {
            break;
        }

        player.AddCard(deck.DrawCard());
    }
}

void Game::DealerTurn()
{
    std::cout << "\n--- ディーラーのターン ---\n";

    while (dealer.ShouldDrawCard())
    {
        std::cout << "ディーラーがカードを引きます。\n";

        dealer.AddCard(deck.DrawCard());
    }

    dealer.DisplayCards();
}

void Game::StartGame()
{
    while (chip.GetChips() > 0)
    {
        std::cout << "\n===== ブラックジャック =====\n";

        Betting();

        InitializeGame();

        PlayerTurn();

        if (player.GetTotalPoint() <= 21)
        {
            DealerTurn();
        }
        else
        {
            dealer.DisplayCards();
        }

        Judge();

        if (chip.GetChips() <= 0)
        {
            std::cout << "チップがなくなりました！ゲーム終了です。\n";
            break;
        }

        int choice;

        std::cout << "\nもう一度プレイしますか？ (1:はい 0:いいえ): ";

        std::cin >> choice;

        if (choice != 1)
        {
            break;
        }
    }
}

void Game::Betting()
{
    int amount;

    std::cout << "\n所持チップ: "
        << chip.GetChips() << "枚\n";

    while (true)
    {
        std::cout << "賭けるチップの枚数: ";

        if (!(std::cin >> amount))
        {
            std::cout << "数字を入力してください。\n";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (chip.BetChips(amount))
        {
            std::cout << amount << "枚賭けました！\n";
            break;
        }

        std::cout << "賭けられる枚数を入力してください。\n";
    }
}

void Game::Judge()
{
    int playerPoint = player.GetTotalPoint();
    int dealerPoint = dealer.GetTotalPoint();

    int bet = chip.GetBet();
    int payout = 0;

    bool playerBlackJack = player.IsBlackJack();
    bool dealerBlackJack = dealer.IsBlackJack();

    std::cout << "\n========== 結果 ==========\n";

    std::cout << "プレイヤー: " << playerPoint << "点\n";
    std::cout << "ディーラー: " << dealerPoint << "点\n";

    if (playerPoint > 21)
    {
        std::cout << "プレイヤーのバースト！負けです。\n";
    }
    else if (playerBlackJack && dealerBlackJack)
    {
        std::cout << "引き分け！\n";
        payout = bet;
    }
    else if (playerBlackJack)
    {
        std::cout << "ブラックジャック！勝利！\n";
        payout = (bet * 5 + 1) / 2;
    }
    else if (dealerBlackJack)
    {
        std::cout << "ディーラーのブラックジャック！負けです。\n";
    }
    else if (dealerPoint > 21)
    {
        std::cout << "ディーラーのバースト！勝利！\n";
        payout = bet * 2;
    }
    else if (playerPoint > dealerPoint)
    {
        std::cout << "プレイヤーの勝利！\n";
        payout = bet * 2;
    }
    else if (playerPoint < dealerPoint)
    {
        std::cout << "ディーラーの勝利！\n";
    }
    else
    {
        std::cout << "引き分け！\n";
        payout = bet;
    }

    chip.AddChips(payout);

    std::cout << "獲得チップ: " << payout << "枚\n";
    std::cout << "現在のチップ: "
        << chip.GetChips() << "枚\n";
}