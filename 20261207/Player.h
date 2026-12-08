#pragma once
#include<vector>
#include<memory>
#include"Card.h"

class Player
{
private:
	std::vector<std::unique_ptr<Card>> hands;
public:
	~Player();
	void AddCard(std::unique_ptr<Card> card);
	void DisplayCards() const;
	int GetTotalPoint() const;

};

