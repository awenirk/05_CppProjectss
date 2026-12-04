#pragma once
#include "Resource.h"
#include "Hero.h"


// class for purchase some stuff
// such as potions, and ...

class Shop {
public:
    void Menu(Hero& hero);
    void BuyNewItem(Hero& hero);
    void SellItem(Hero& hero);
    void BuyTool(Hero& hero);
};
