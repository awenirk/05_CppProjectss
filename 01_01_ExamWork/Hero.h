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
        int level;
        double experience;
        double expToNextLevel;
        Level(): level(0), experience(0), expToNextLevel(0) {}
        Level(int l, double e, double etnl): level(l), experience(e), expToNextLevel(etnl) {}
        void levelUp() {
            experience -= expToNextLevel;
            level++;
            expToNextLevel *= 1.10;
        }
        bool addExperience(int xp) {
            bool isUp = false;
            if (xp <= 0) {
                cout << "Error!\n";
                return isUp;
            }
            experience += xp;
            while (experience >= expToNextLevel) {
                isUp = true;
                levelUp();
            }
            return isUp;
        }
    };

	int coins = 0;
    Resources resources;
    Inventory inventory;

    Level furnaceLevel;
    Level heroLevel;
    
    void heroLevelUp() {
        maxHp += 10;
        hp = maxHp;
        maxStamina += 10;
        stamina = maxStamina;
    }
public:
#pragma region Constructors
    Hero() {}
    Hero(int c): Unit(), coins(c) {}
    Hero(string n, int hp, int maxhp, int stamina, int maxstamina, int c,
        int l1, double e1, double etnl1,
        int l2, double e2, double etnl2)
        : Unit(n,hp, maxhp, stamina, maxstamina), coins(c),
        furnaceLevel(l1,e1,etnl1),
        heroLevel(2,2,etnl2) {}
#pragma endregion

    void attack()override {
        if (inventory.Sword == TOOL_NONE) {
            cout << "Attack without weapon\n";
        }
    }

    bool addXpToHero(int xp) {
        if (heroLevel.addExperience(xp)) {
            heroLevelUp();
            return true;
        }
        return false;
    }
    bool addXpToFurnace(int xp) {
        return furnaceLevel.addExperience(xp);
    }

    void addCoins(int coins) {
        this->coins += coins;
    }
    bool spendCoins(int used) {
        if (coins - used >= 0) {
            coins -= used;
            return true;
        }
        else return false;
    }
    int getCoins() { return coins; }



};
