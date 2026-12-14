#include "Deck.h"
#include <algorithm>
#include <random>
#include <stdexcept>

void Deck::CreateDeck()
{
    cards.clear();

    std::string suits[] = {
        "スペード",
        "ハート",
        "ダイヤ",
        "クラブ"
    };

    for (int suit = 0; suit < 4; suit++)
    {
        for (int rank = 1; rank <= 13; rank++)
        {
            std::string name = suits[suit];
            int point = rank;
            bool isAce = false;

            if (rank == 1)
            {
                name += "のA";
                point = 1;
                isAce = true;
            }
            else if (rank == 11)
            {
                name += "のJ";
                point = 10;
            }
            else if (rank == 12)
            {
                name += "のQ";
                point = 10;
            }
            else if (rank == 13)
            {
                name += "のK";
                point = 10;
            }
            else
            {
                name += "の" + std::to_string(rank);
            }

            cards.push_back(Card(name, point, isAce));
        }
    }

    std::random_device rd;
    std::mt19937 engine(rd());

    std::shuffle(cards.begin(), cards.end(), engine);
}

Card Deck::DrawCard()
{
    if (cards.empty())
    {
        throw std::runtime_error("山札がありません");
    }

    Card card = cards.back();
    cards.pop_back();

    return card;
}

int Deck::GetCardCount() const
{
    return static_cast<int>(cards.size());
}