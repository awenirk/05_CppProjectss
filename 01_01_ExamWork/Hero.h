#pragma once
#include "Unit.h"
#include "Resource.h"
#include "Level.h"

class Hero: public Unit {
private:
    struct Inventory {
        ToolsLevel Sword;
        ToolsLevel Pickaxe;
        ToolsLevel Axe;
        Inventory(): Sword(TOOL_NONE), Pickaxe(TOOL_NONE), Axe(TOOL_NONE) {}
        Inventory(ToolsLevel s, ToolsLevel p, ToolsLevel a): Sword(s), Pickaxe(p), Axe(a) {}
        void ShowInventory()const {
            cout << "Sword   : " << Sword << '\n';
            cout << "Pickaxe : " << Pickaxe << '\n';
            cout << "Axe     : " << Axe << '\n';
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

    void Show()const override {
        cout << "Coins: " << coins << '\n';
        ShowResources();
        inventory.ShowInventory();

    }

    void attack()override {
        if (inventory.Sword == TOOL_NONE) {
            cout << "Attack without weapon\n";
        }
    }

#pragma region Xp metods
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
#pragma endregion

#pragma region Coin metods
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
#pragma endregion

#pragma region Resource metods
    void ShowResources() const { resources.ShowResources(); }
    int GetResource(ResourcesType res) const { return resources.getResource(res); }
    void AddResources(ResourcesType res, int count) { resources.addResource(res, count); }
    bool UseResources(ResourcesType res, int count) { return resources.useResource(res, count); }
#pragma endregion

};
