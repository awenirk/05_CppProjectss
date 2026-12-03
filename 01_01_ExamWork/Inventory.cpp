#include "Inventory.h"

Inventory::Inventory()
    : Sword(TOOL_NONE), Pickaxe(TOOL_NONE), Axe(TOOL_NONE) {}
Inventory::Inventory(ToolsLevel s, ToolsLevel p, ToolsLevel a)
    : Sword(s), Pickaxe(p), Axe(a) {}

string Inventory::ShowTool(ToolsLevel t) const {
    switch (t) {
    case TOOL_NONE: return "empty";
    case WOODEN: return "wooden";
    case STONE: return "stone";
    case COPPER: return "copper";
    case IRON: return "iron";
    case GOLD: return "gold";
    case DIAMOND: return "diamond";
    default: return "unknown";
    }
}

void Inventory::Show() const {
    cout << "Sword        : " << ShowTool(Sword) << '\n';
    cout << "Pickaxe      : " << ShowTool(Pickaxe) << '\n';
    cout << "Axe          : " << ShowTool(Axe) << '\n';
}

void Inventory::SetTool(int t, ToolsLevel tl) {
    switch (t) {
    case 1: Sword   = tl; break;
    case 2: Pickaxe = tl; break;
    case 3: Axe     = tl; break;
    default: break;
    }
}

ToolsLevel Inventory::getTool(int t) const {
    switch (t) {
    case 1: return Sword;
    case 2: return Pickaxe;
    case 3: return Axe;
    default: break;
    }
}
