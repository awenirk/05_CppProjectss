#pragma once
#include "Hero.h"

class Crafting { 
private:
    Hero& hero;

public:
    Crafting(Hero& h);

    void craft();
    bool HasResource(ResourcesType type, int amount = 1);
    void smelt();
    void craftTool();
};
