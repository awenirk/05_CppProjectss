#pragma once
#include "Unit.h"
#include "Resource.h"

class Inventory {
private:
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
    string ShowItem(ItemsType t)const;
    ToolsLevel getTool(int t) const;

    void SetTool(int t, ToolsLevel tl);
    void AddTool(int type, ToolsLevel tl);
    
    void EquipTool();
    void UnequipTool();
};
