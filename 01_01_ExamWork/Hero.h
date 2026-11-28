#pragma once
#include "Unit.h"
#include "Resource.h"

class Hero: public Unit {
    struct Inventory {
        ToolsLevel Sword;
        ToolsLevel Pickaxe;
        ToolsLevel Axe;
        Inventory(): Sword(TOOL_NONE), Pickaxe(TOOL_NONE), Axe(TOOL_NONE) {}
        Inventory(ToolsLevel s, ToolsLevel p, ToolsLevel a): Sword(s), Pickaxe(p), Axe(a) { }
    };
    struct Level {
        int level = 0;
        int experience = 0;
        int expToNextLevel = 0;
        Level(int l, int e, int etnl): level(l), experience(e), expToNextLevel(etnl) {}
        Level(): level(0), experience(0), expToNextLevel(0) {}
        void levelUp(int xp) {
            level++;
            experience = xp;
            expToNextLevel *= 1.10;
        }
    };

	int coins = 0;
    Resources resources;
    Inventory inventory;

    Level furnaceLevel;
    Level heroLevel;
    
public:
#pragma region Constructors
    Hero() {}
    Hero(int c): Unit(), coins(c) {}
    Hero(string n, int h, int mh, int s, int ms, int c):
        Unit(n,h,mh,s,ms), coins(c) {}
#pragma endregion

    void attack()override {}
    void takeDamage(int d)override {}
    void heroLevelUp(int xp) {
        heroLevel.levelUp(xp);
        maxHp += 10;
        maxStamina += 10;
    }
};

