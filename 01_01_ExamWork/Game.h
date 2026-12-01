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
    void showOnlyHero() const;
    void showCharacter() const;
    void showInventory() const;
    void locationsMenu();
};