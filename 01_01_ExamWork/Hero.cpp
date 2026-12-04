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
    cout << "| Coins        : " << coins << '\n';
}
void Hero::ShowHero()const {
    Show();
    cout << "-=-=-=-=- Inventory: -=-=-=-=-\n";
    inventory.Show();
    cout << "-=-=-=-=- Resources: -=-=-=-=-\n";
    ShowResources();
    cout << "-=-=-=-=- Hero level: -=-=-=-=-\n";
    heroLevel.ShowLevel();
    cout << "-=-=-=-=- Furnace level: -=-=-=-=-\n";
    furnaceLevel.ShowLevel();
}
void Hero::ShowInv()const {
    inventory.Show();
}
int Hero::attack() {
    cout << "| Attack with";
    if (inventory.getTool(1) == TOOL_NONE) {
        cout << "out weapon\n";
        return 5;
    }
    else if (inventory.getTool(1) == WOODEN) {
        cout << " wooden sword!\n";
        return 8;
    }
    else if (inventory.getTool(1) == STONE) {
        cout << " stone sword!\n";
        return 10;
    }
    else if (inventory.getTool(1) == COPPER) {
        cout << " copper sword!\n";
        return 12;
    }
    else if (inventory.getTool(1) == IRON) {
        cout << " iron sword!\n";
        return 15;
    }
    else if (inventory.getTool(1) == GOLD) {
        cout << " gold sword!\n";
        return 17;
    }
    else if (inventory.getTool(1) == DIAMOND) {
        cout << " diamond sword!\n";
        return 20;
    }
    return 0;
}
void Hero::takeDamage(int dmg) {
    int armorDefense = 0;

    switch (inventory.getTool(4)) {
    case TOOL_NONE: armorDefense = 0; break;
    case WOODEN:    armorDefense = 1; break;
    case STONE:     armorDefense = 1; break;
    case COPPER:    armorDefense = 2; break;
    case IRON:      armorDefense = 2; break;
    case GOLD:      armorDefense = 3; break;
    case DIAMOND:   armorDefense = 3; break;
    default:        armorDefense = 0; break;
    }

    int damageTaken = dmg - armorDefense;

    if (damageTaken < 1)
        damageTaken = 1;

    cout << "| Armor blocked "
        << dmg - damageTaken << " damage!\n";

    Unit::takeDamage(damageTaken);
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
    int oldLevel = furnaceLevel.getLevel();

    if (furnaceLevel.addExperience(xp)) {
        int newLevel = furnaceLevel.getLevel();

        for (int i = oldLevel + 1; i <= newLevel; i++) {
            cout << "| Furnace level up! New level: " << i << "!\n";
        }
        return true;
    }
    return false;
}
int Hero::getFurnaceLevel() const {
    return furnaceLevel.getLevel();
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

string Hero::ShowTool(ToolsLevel type) const {
    return inventory.ShowTool(type);
}
ToolsLevel Hero::getToolLevel(int type) {
    return (inventory.getTool(type));
}
void Hero::setTool(int type, ToolsLevel tl) {
    inventory.SetTool(type, tl);
}
void Hero::addTool(int type, ToolsLevel tl) {
    inventory.AddTool(type, tl);
}

void Hero::EquipTool() {
    inventory.EquipTool();
}
void Hero::UnequipTool() {
    inventory.UnequipTool();
}

void Hero::SetResource(ResourcesType res, int count) {
    resources.setResource(res, count);
}
Inventory& Hero::getInventory() {
    return inventory;
}
Level& Hero::getHeroLevelData() {
    return heroLevel;
}
Level& Hero::getFurnaceLevelData() {
    return furnaceLevel;
}
