#include "Inventory.h"

#pragma region Counstructors
Inventory::Inventory()
    : EquipedSword(TOOL_NONE), EquipedPickaxe(TOOL_NONE),
    EquipedAxe(TOOL_NONE), EquipedArmor(TOOL_NONE) {}
Inventory::Inventory(ToolsLevel sword,
    ToolsLevel pickaxe, ToolsLevel axe, ToolsLevel armor)
    : EquipedSword(sword), EquipedPickaxe(pickaxe),
    EquipedAxe(axe), EquipedArmor(armor) {}
#pragma endregion

void Inventory::Show() const {
    cout << "| Equipped Sword     : " << ShowTool(EquipedSword) << '\n';
    cout << "| Equipped Pickaxe   : " << ShowTool(EquipedPickaxe) << '\n';
    cout << "| Equipped Axe       : " << ShowTool(EquipedAxe) << '\n';
    cout << "| Equipped Armor     : " << ShowTool(EquipedArmor) << '\n';
    cout << "| -=-=-=-=- Swords: -=-=-=-=-\n";
    if (Swords.empty()) { cout << "| Empty\n"; }
    else {
        for (int i = 0; i < Swords.size(); i++) {
            cout << "| " << i + 1 << ". " << ShowTool(Swords[i]) << " sword\n";
        }
    }
    cout << "| -=-=-=-=- Pickaxes: -=-=-=-=-\n";
    if (Pickaxes.empty()) { cout << "| Empty\n"; }
    else {
        for (int i = 0; i < Pickaxes.size(); i++) {
            cout << "| " << i + 1 << ". " << ShowTool(Pickaxes[i]) << " pickaxe\n";
        }
    }
    cout << "| -=-=-=-=- Axes: -=-=-=-=-\n";
    if (Axes.empty()) { cout << "| Empty\n"; }
    else {
        for (int i = 0; i < Axes.size(); i++) {
            cout << "| " << i + 1 << ". " << ShowTool(Axes[i]) << " axe\n";
        }
    }
    cout << "| -=-=-=-=- Armors: -=-=-=-=-\n";
    if (Armors.empty()) { cout << "| Empty\n"; }
    else {
        for (int i = 0; i < Armors.size(); i++) {
            cout << "| " << i + 1 << ". " << ShowTool(Armors[i]) << " armor\n";
        }
    }
    cout << "| -=-=-=-=- Items: -=-=-=-=-\n";
    if (Items.empty()) { cout << "| Empty\n"; }
    else {
        for (int i = 0; i < Items.size(); i++) {
            cout << "| " << i + 1 << ". " << ShowItem(Items[i]) << '\n';
        }
    }
}

string Inventory::ShowTool(ToolsLevel type) const {
    switch (type) {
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
string Inventory::ShowItem(ItemsType type) const {
    switch (type) {
    case ITEMS_NONE: return "Empty";
    case POTION_1: return "Potion 1";
    case POTION_2: return "Potion 2";
    case POTION_3: return "Potion 3";
    default: return "Unknown";
    }
}
ToolsLevel Inventory::getTool(int type) const {
    switch (type) {
    case 1: return EquipedSword;
    case 2: return EquipedPickaxe;
    case 3: return EquipedAxe;
    case 4: return EquipedArmor;
    default: return TOOL_NONE;
    }
}
void Inventory::SetTool(int type, ToolsLevel tl) {
    switch (type) {
    case 1: EquipedSword   = tl; break;
    case 2: EquipedPickaxe = tl; break;
    case 3: EquipedAxe     = tl; break;
    case 4: EquipedArmor   = tl; break;
    default: break;
    }
}

void Inventory::AddTool(int type, ToolsLevel tl) {
    switch (type) {
    case 1: Swords.push_back(tl); break;
    case 2: Pickaxes.push_back(tl); break;
    case 3: Axes.push_back(tl); break;
    case 4: Armors.push_back(tl); break;
    default: break;
    }
}
