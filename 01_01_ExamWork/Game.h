#pragma once
#include "Hero.h"
#include "Crafting.h"
#include "Shop.h"
#include "Enemy.h"
#include "Monster.h"
#include <fstream>
class Game {
private:
    enum Location { FOREST, MINE, CAVE, SHOP };
    Hero hero;
    Crafting crafting;
    Shop shop;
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
    void SaveToFile();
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

    void ExploreCave();
    void Fight(Enemy& enemy);

};
