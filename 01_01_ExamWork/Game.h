#pragma once

#include "Hero.h"
#include "Enemy.h"
#include "Shop.h"

class Game {
    enum class Location {
        FOREST,
        MINE,
        CAVE,
        SHOP
    };

    Hero hero;
    Location currentLocation;

public:
    Game();
    void start();
    void showHero() const;
};