
#pragma once
#include <string>

class Enemy
{
private:
    std::string name;

public:
    Enemy(std::string name);

    void ShowInfo();
};
