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

void Game::Judge()
{
    int playerPoint = player.GetTotalPoint();
    int dealerPoint = dealer.GetTotalPoint();

    std::cout << "\n========== 結果 ==========\n";

    std::cout << "プレイヤー: "
        << playerPoint << "点\n";

    std::cout << "ディーラー: "
        << dealerPoint << "点\n";

    if (playerPoint > 21)
    {
        std::cout << "プレイヤーのバースト！ディーラーの勝ち！\n";
    }
    else if (dealerPoint > 21)
    {
        std::cout << "ディーラーのバースト！プレイヤーの勝ち！\n";
    }
    else if (playerPoint > dealerPoint)
    {
        std::cout << "プレイヤーの勝ち！\n";
    }
    else if (playerPoint < dealerPoint)
    {
        std::cout << "ディーラーの勝ち！\n";
    }
    else
    {
        std::cout << "引き分け！\n";
    }
}

void Game::StartGame()
{
    InitializeGame();

    std::cout << "===== ブラックジャック開始 =====\n";

    PlayerTurn();

    // プレイヤーがバーストしていなければディーラーのターン
    if (player.GetTotalPoint() <= 21)
    {
        DealerTurn();
    }
    else
    {
        std::cout << "ディーラーの手札:\n";
        dealer.DisplayCards();
    }

    Judge();
}