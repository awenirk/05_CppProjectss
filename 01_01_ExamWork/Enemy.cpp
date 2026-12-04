#include "Enemy.h"

Enemy::Enemy(string n, int hp, int maxhp,
    int stamina, int maxstamina, int moneyReward,
    ResourcesType dropResource, int resDropChance,
    int baseDamage) :
    Unit(n, hp, maxhp, stamina, maxstamina),
    moneyReward(moneyReward),
    dropResource(dropResource),
    resourceDropChance(resDropChance) {
    this->hp = hp - 10 + rand() % 21;
    this->maxHp = this->hp;

    minDamage = baseDamage - 2;
    maxDamage = baseDamage + 2;

    if (minDamage < 1)
        minDamage = 1;
}

int Enemy::dropCoins() { return moneyReward; }
bool Enemy::rollDrop() {
    int chance = rand() % 100 + 1;
    if (chance <= resourceDropChance)
        return true;
    return false;
}

int Enemy::attack() {
    return minDamage + rand() % (maxDamage - minDamage + 1);
}

ResourcesType Enemy::getDropResource() { return dropResource; }

void Enemy::setDropResource(ResourcesType dr) { dropResource = dr; }
