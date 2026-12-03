#pragma once
#include "Hero.h"
#include "Enemy.h"
#include "Shop.h"
#include "Crafting.h"

class Game {
private:
    enum Location { FOREST, MINE, CAVE, SHOP };
    Hero hero;
    Location currentLocation;
    string File;
public:
    Game();

    void start();
    
    bool startMenu();
    bool mainMenu();
    
    void ChoiceFile();
    void SaveToFile() const;
    void LoadFromFile();

    void showOnlyHero() const;
    void showCharacter() const;
    void showInventory() const;
    void showResources() const;
    
    bool locationsMenu();
    string ShowCurLoc(Location loc = FOREST);

};
