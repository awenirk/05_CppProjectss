#pragma once
#include "Hero.h"
#include "Enemy.h"
#include "Shop.h"
#include "Crafting.h"

class Game {
private:
    enum Location { FOREST, MINE, CAVE, SHOP };
    Hero hero;
    Crafting crafting;
    Location currentLocation;
    string File;

    int currentMineLevel = 1;
    int maxUnlockedMineLevel = 1;
public:
    Game();

    void start();
    
    int startMenu();
    int mainMenu();
    
    void ChoiceFile();
    void SaveToFile() const;
    void LoadFromFile();

    void showOnlyHero() const;
    void showCharacter() const;
    void showInventory() const;
    void showResources() const;
    
    int locationsMenu();
    void changeLoc(Location l);
    string ShowCurLoc()const;

    void equipmentMenu();
    void unequipmentMenu();

    void ChopWood();
    void MineOre();

    void minesMenu();
    bool unlockMine(int level);

};
