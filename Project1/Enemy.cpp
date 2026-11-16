
#include "Enemy.h"
#include <iostream>

Enemy::Enemy(std::string name)
{
    this->name = name;
}

void Enemy::ShowInfo()
{
    std::cout << "“G‚Ì–¼‘OF" << name << std::endl;
}
