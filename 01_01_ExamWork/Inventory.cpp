#include "Inventory.h"

Inventory::Inventory()
    : EquipedSword(TOOL_NONE), EquipedPickaxe(TOOL_NONE),
    EquipedAxe(TOOL_NONE), EquipedArmor(TOOL_NONE) {}
Inventory::Inventory(ToolsLevel sword,
    ToolsLevel pickaxe, ToolsLevel axe, ToolsLevel armor)
    : EquipedSword(sword), EquipedPickaxe(pickaxe),
    EquipedAxe(axe), EquipedArmor(armor) {}

void Inventory::Show() const {
    cout << "Sword        : " << ShowTool(EquipedSword) << '\n';
    cout << "Pickaxe      : " << ShowTool(EquipedPickaxe) << '\n';
    cout << "Axe          : " << ShowTool(EquipedAxe) << '\n';
    cout << "Armor        : " << ShowTool(EquipedArmor) << '\n';
}

string Inventory::ShowTool(ToolsLevel t) const {
    switch (t) {
    case TOOL_NONE: return "Empty";
    case WOODEN: return "Wooden";
    case STONE: return "Stone";
    case COPPER: return "Copper";
    case IRON: return "Iron";
    case GOLD: return "Gold";
    case DIAMOND: return "Diamond";
    default: return "Unknown";
    }
}

void Inventory::SetTool(int t, ToolsLevel tl) {
    switch (t) {
    case 1: EquipedSword   = tl; break;
    case 2: EquipedPickaxe = tl; break;
    case 3: EquipedAxe     = tl; break;
    case 4: EquipedArmor   = tl; break;
    default: break;
    }
}

ToolsLevel Inventory::getTool(int t) const {
    switch (t) {
    case 1: return EquipedSword;
    case 2: return EquipedPickaxe;
    case 3: return EquipedAxe;
    case 4: return EquipedArmor;
    default: return TOOL_NONE;
    }
}
