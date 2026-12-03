#pragma once
#include "Unit.h"
#include "Resource.h"

class Inventory {
    ToolsLevel EquipedSword;
    ToolsLevel EquipedPickaxe;
    ToolsLevel EquipedAxe;
    ToolsLevel EquipedArmor;

    vector<ToolsLevel> Swords;
    vector<ToolsLevel> Pickaxes;
    vector<ToolsLevel> Axes;
    vector<ToolsLevel> Armors;

    vector<ItemsType> Items;

public:
    Inventory();
    Inventory(ToolsLevel sword, ToolsLevel pickaxe, ToolsLevel axe, ToolsLevel armor);

    void Show()const;
    string ShowTool(ToolsLevel t)const;
    void SetTool(int t, ToolsLevel tl);
    ToolsLevel getTool(int t) const;
};
