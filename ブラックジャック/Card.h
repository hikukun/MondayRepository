#pragma once
#include <string>

class Card
{
private:
    std::string name;
    int point;
    bool isAce;

public:
    Card(const std::string& name, int point, bool isAce);

    void Display() const;
    int GetPoint() const;
    bool GetIsAce() const;
};