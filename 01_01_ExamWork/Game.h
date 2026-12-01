#pragma once

#include "Hero.h"
#include "Enemy.h"
#include "Shop.h"

class Game {
    enum Location { FOREST, MINE, CAVE, SHOP };

    Hero hero;
    Location currentLocation;

public:
    Game();

    void start();
    bool mainMenu();
    void showHero() const;
    void showCharacter() const;
    void locationsMenu();
};