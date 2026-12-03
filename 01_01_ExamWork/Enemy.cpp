#include "Enemy.h"

Enemy::Enemy(string n, int hp, int maxhp,
    int stamina, int maxstamina, int moneyReward,
    ResourcesType dropResource, int resDropChance) :
    Unit(n, hp, maxhp, stamina, maxstamina),
    moneyReward(moneyReward),
    dropResource(dropResource),
    resourceDropChance(resDropChance) {
}

int Enemy::dropCoins() { return moneyReward; }
bool Enemy::rollDrop() {
    if (1 + rand() % 100 > resourceDropChance) {
        cout << "| Resource drop!\n";
        return true;
    }
    return false;
}

int Enemy::attack() {
    return 5;
}

ResourcesType Enemy::getDropResource() { return dropResource; }

void Enemy::setDropResource(ResourcesType dr) { dropResource = dr; }
