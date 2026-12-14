#include "Card.h"
#include <iostream>

Card::Card(const std::string& name, int point, bool isAce)
    : name(name), point(point), isAce(isAce)
{}

void Card::Display() const
{
    std::cout << name << "(" << point << ")" << std::endl;
}

int Card::GetPoint() const
{
    return point;
}

bool Card::GetIsAce() const
{
    return isAce;
}