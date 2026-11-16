
#include <iostream>
#include <memory>
#include "Enemy.h"

int main()
{
    // Enemyを生成
    std::shared_ptr<Enemy> enemy =
        std::make_shared<Enemy>("スライム");

    // Enemyの情報を表示
    enemy->ShowInfo();

    // 現在の所有者数を表示
    std::cout << "現在の所有者数："
        << enemy.use_count() << std::endl;

    return 0;
}
