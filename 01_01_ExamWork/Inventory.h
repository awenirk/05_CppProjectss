#pragma once
#include "Unit.h"
#include "Resource.h"

class Inventory {
    ToolsLevel Sword;
    ToolsLevel Pickaxe;
    ToolsLevel Axe;
public:
    Inventory();
    Inventory(ToolsLevel s, ToolsLevel p, ToolsLevel a);
    string ShowTool(ToolsLevel t)const;
    void Show()const;
    void SetTool(int t, ToolsLevel tl);
    ToolsLevel getTool(int t) const;
};
