#include "Hero.h"

#pragma region Constructors
Hero::Hero(int c) : Unit(), coins(c) {}

Hero::Hero(string name, int hp, int maxhp, int stamina, int maxstamina, int c, int l1, double e1, double etnl1, int l2, double e2, double etnl2)
    : Unit(name, hp, maxhp, stamina, maxstamina), coins(c),
    furnaceLevel(l1, e1, etnl1),
    heroLevel(l2, e2, etnl2) {
}
#pragma endregion

void Hero::Show() const {
    Unit::Show();
    cout << "Coins        : " << coins << '\n';
}
void Hero::ShowHero()const {
    Show();
    cout << "-=-=-=-=- Inventory: -=-=-=-=-\n";
    inventory.Show();
    ShowResources();
    cout << "-=-=-=-=- Hero level: -=-=-=-=-\n";
    heroLevel.ShowLevel();
    cout << "-=-=-=-=- Furnace level: -=-=-=-=-\n";
    furnaceLevel.ShowLevel();
}
void Hero::ShowInv()const {
    inventory.Show();
}
void Hero::attack() {
    if (inventory.Sword == TOOL_NONE) {
        cout << "Attack without weapon\n";
    }
    else if (inventory.Sword == WOODEN) {
        cout << "Attack with wooden sword!\n";
    }
    else if (inventory.Sword == STONE) {
        cout << "Attack with stone sword!\n";
    }
    else if (inventory.Sword == COPPER) {
        cout << "Attack with copper sword!\n";
    }
    else if (inventory.Sword == IRON) {
        cout << "Attack with iron sword!\n";
    }
    else if (inventory.Sword == GOLD) {
        cout << "Attack with gold sword!\n";
    }
    else if (inventory.Sword == DIAMOND) {
        cout << "Attack with diamond sword!\n";
    }
}

#pragma region Xp metods
bool Hero::addXpToHero(int xp) {
    if (heroLevel.addExperience(xp)) {
        heroLevelUp();
        return true;
    }
    return false;
}
bool Hero::addXpToFurnace(int xp) {
    return furnaceLevel.addExperience(xp);
}
#pragma endregion

#pragma region Coin metods
void Hero::addCoins(int coins) {
    this->coins += coins;
}
bool Hero::spendCoins(int used) {
    if (coins - used >= 0) {
        coins -= used;
        return true;
    }
    return false;
}
int Hero::getCoins() const { return coins; }
void Hero::setCoins(int c) { coins = c; }
#pragma endregion

#pragma region Resource metods
void Hero::ShowResources() const { resources.ShowResources(); }
int Hero::GetResource(ResourcesType res) const { return resources.getResource(res); }
void Hero::AddResources(ResourcesType res, int count) { resources.addResource(res, count); }
bool Hero::UseResources(ResourcesType res, int count) { return resources.useResource(res, count); }
#pragma endregion