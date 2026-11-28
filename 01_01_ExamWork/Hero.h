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
        Level(): level(0), experience(0), expToNextLevel(0) {}
        Level(int l, int e, int etnl): level(l), experience(e), expToNextLevel(etnl) {}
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
    Hero(string n, int hp, int maxhp, int stamina, int maxstamina, int c, int l1, int e1, int etnl1, int l2, int e2, int etnl2):
        Unit(n,hp, maxhp, stamina, maxstamina), coins(c), furnaceLevel(l1,e1,etnl1), heroLevel(2,2,etnl2) {}
#pragma endregion

    void attack()override {
        if (inventory.Sword == TOOL_NONE) {
            cout << "Attack without weapon" << '\n';
        }
    }
    void heroLevelUp(int xp) {
        heroLevel.levelUp(xp);
        if (hp == maxHp) {
            hp, maxHp += 10;
        }
        maxStamina += 10;
    }
};
