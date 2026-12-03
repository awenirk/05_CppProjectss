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
bool Inventory::EquipTool() {
    int EquipChoice1 = -1, EquipChoice2 = -1;
    cout << "| What do you want to equip?\n";
    cout << "| 1. Sword\n";
    cout << "| 2. Pickaxe\n";
    cout << "| 3. Axe\n";
    cout << "| 4. Armor\n";
    cout << "| 0. Back\n";
    do {
        cout << "| Enter your choice: ";
        try {
            if (!(cin >> EquipChoice1))
                throw std::invalid_argument("Invalid input!");
            if (EquipChoice1 != 0 and (EquipChoice1 < 1 or EquipChoice1 > 4))
                throw std::out_of_range("Number must be between 1 and 4!");
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            EquipChoice1 = -1;
            cout << "| ";
            RoundCout(". . .", 500, 0);
        }
    } while (EquipChoice1 != 0 and (EquipChoice1 < 1 or EquipChoice1 > 4));

    switch (EquipChoice1) {
    case 0: return;
    case 1:
#pragma region case 1
        if (Swords.empty()) { cout << "| Empty\n"; break; }
        else {
            for (int i = 0; i < Swords.size(); i++) {
                cout << "| " << i + 1 << ". " << ShowTool(Swords[i]) << " sword\n";
            }
        }

        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> EquipChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > Swords.size()))
                    throw std::out_of_range("Out of range!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                EquipChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > Swords.size()));

        if (EquipChoice2 >= 1 and EquipChoice2 <= Swords.size()) {
            cout << "Correct choice!\n";
            ToolsLevel selectedSword = Swords[EquipChoice2 - 1];
            SetTool(EquipedSword, selectedSword);
            Swords.erase(Swords.begin() + EquipChoice2);
        }
        else { cout << "| Invalid choice!\n"; }
#pragma endregion
    case 2:
    case 3:
    case 4:
    default: break;
    }



}