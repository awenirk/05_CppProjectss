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
    
    const vector<ToolsLevel>& getSwords() const;
    const vector<ToolsLevel>& getPickaxes() const;
    const vector<ToolsLevel>& getAxes() const;
    const vector<ToolsLevel>& getArmors() const;
    const vector<ItemsType>& getItems() const;

    void setSwords(const vector<ToolsLevel>& list);
    void setPickaxes(const vector<ToolsLevel>& list);
    void setAxes(const vector<ToolsLevel>& list);
    void setArmors(const vector<ToolsLevel>& list);
    void setItems(const vector<ItemsType>& list);

    void EquipTool();
    void UnequipTool();
};
