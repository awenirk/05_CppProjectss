#pragma once
#include "Unit.h"
#include "Resource.h"
#include "Level.h"
#include "Inventory.h"

class Hero: public Unit {
private:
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
    void takeDamage(int dmg) override;

    bool addXpToHero(int xp);
    bool addXpToFurnace(int xp);
    int getFurnaceLevel() const;

    void addCoins(int coins);
    bool spendCoins(int used);
    int getCoins()const;
    void setCoins(int c);

    void ShowResources() const;
    int GetResource(ResourcesType res) const;
    void AddResources(ResourcesType res, int count = 1);
    bool UseResources(ResourcesType res, int count = 1);

    string ShowTool(ToolsLevel type) const;
    ToolsLevel getToolLevel(int type);
    void setTool(int type, ToolsLevel tl);
    void addTool(int type, ToolsLevel tl);
    
    void EquipTool();
    void UnequipTool();


    void SetResource(ResourcesType res, int count);

    Inventory& getInventory();

    Level& getHeroLevelData();
    Level& getFurnaceLevelData();
};
