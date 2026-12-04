#pragma once
#include "Unit.h"
#include "Resource.h"

class Enemy: public Unit {
private:
    int moneyReward = 0;
    ResourcesType dropResource = RES_NONE;
    int resourceDropChance = 0;
    int minDamage = 3;
    int maxDamage = 7;

public:
    Enemy(string n, int hp, int maxhp, int stamina, int maxstamina,
        int moneyReward, ResourcesType dropResource, int resDropChance,
        int baseDamage = 5);

    int dropCoins();
    bool rollDrop();

    int attack()override;

    ResourcesType getDropResource();
    void setDropResource(ResourcesType dr);
};
