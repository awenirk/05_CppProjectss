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
        void Show()const {
            cout << "Sword        : " << Sword << '\n';
            cout << "Pickaxe      : " << Pickaxe << '\n';
            cout << "Axe          : " << Axe << '\n';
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
    Hero() {}
    Hero(int c);
    Hero(string name, int hp, int maxhp,
        int stamina, int maxstamina, int c,
        int l1, double e1, double etnl1,
        int l2, double e2, double etnl2);

    void Show()const override;
    void ShowHero()const;
    void ShowInv()const;
    int attack() override;

    bool addXpToHero(int xp);
    bool addXpToFurnace(int xp);

    void addCoins(int coins);
    bool spendCoins(int used);
    int getCoins()const;
    void setCoins(int c);

    void ShowResources() const;
    int GetResource(ResourcesType res) const;
    void AddResources(ResourcesType res, int count);
    bool UseResources(ResourcesType res, int count);
};
