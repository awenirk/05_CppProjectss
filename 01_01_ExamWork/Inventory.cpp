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

const vector<ToolsLevel>& Inventory::getSwords() const {
    return Swords;
}
const vector<ToolsLevel>& Inventory::getPickaxes() const {
    return Pickaxes;
}
const vector<ToolsLevel>& Inventory::getAxes() const {
    return Axes;
}
const vector<ToolsLevel>& Inventory::getArmors() const {
    return Armors;
}
const vector<ItemsType>& Inventory::getItems() const {
    return Items;
}
void Inventory::setSwords(const vector<ToolsLevel>& list) {
    Swords = list;
}
void Inventory::setPickaxes(const vector<ToolsLevel>& list) {
    Pickaxes = list;
}
void Inventory::setAxes(const vector<ToolsLevel>& list) {
    Axes = list;
}
void Inventory::setArmors(const vector<ToolsLevel>& list) {
    Armors = list;
}
void Inventory::setItems(const vector<ItemsType>& list) {
    Items = list;
}

void Inventory::EquipTool() {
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
    case 0: Clear(); return;
    case 1: {
        if (Swords.empty()) {
            Clear();
            cout << "| No swords found in inventory\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
        else {
            for (int i = 0; i < Swords.size(); i++) {
                cout << "| " << i + 1 << ". " << ShowTool(Swords[i]) << " sword\n";
            }
            cout << "| 0. exit.\n";
        }
        size_t size = Swords.size();
        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> EquipChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > Swords.size()))
                    throw std::out_of_range("Number must be between 1 and " + std::to_string(size) + "!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                EquipChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > size));

        if (EquipChoice2 == 0) { break; }
        if (EquipChoice2 >= 1 and EquipChoice2 <= size) {
            ToolsLevel selectedSword = Swords[EquipChoice2 - 1];
            Swords.erase(Swords.begin() + EquipChoice2 - 1);
            if (EquipedSword != TOOL_NONE) Swords.push_back(EquipedSword);
            SetTool(1, selectedSword);
            Clear();
            cout << "| Successfully equipped "
                << ShowTool(selectedSword) << " sword!\n";
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cin.get();
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }
        else { cout << "| Invalid choice!\n"; }
        break;
    }
    case 2: {
        if (Pickaxes.empty()) {
            Clear();
            cout << "| No pickaxes found in inventory\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
        else {
            cout << "| 0. exit.\n";
            for (int i = 0; i < Pickaxes.size(); i++) {
                cout << "| " << i + 1 << ". " << ShowTool(Pickaxes[i]) << " pickaxe\n";
            }
        }
        size_t size = Pickaxes.size();
        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> EquipChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > Pickaxes.size()))
                    throw std::out_of_range("Number must be between 1 and " + std::to_string(size) + "!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                EquipChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > size));

        if (EquipChoice2 == 0) { break; }
        if (EquipChoice2 >= 1 and EquipChoice2 <= size) {
            ToolsLevel selectedPickaxe = Pickaxes[EquipChoice2 - 1];
            Pickaxes.erase(Pickaxes.begin() + EquipChoice2 - 1);
            if (EquipedPickaxe != TOOL_NONE) Pickaxes.push_back(EquipedPickaxe);
            SetTool(2, selectedPickaxe);
            Clear();
            cout << "| Successfully equipped "
                << ShowTool(selectedPickaxe) << " pickaxe!\n";
            cout << "| Press Enter to continue...";
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cin.get();
        }
        else { cout << "| Invalid choice!\n"; }
        break;
    }
    case 3: {
        if (Axes.empty()) {
            Clear();
            cout << "| No axes found in inventory\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
        else {
            cout << "| 0. exit.\n";
            for (int i = 0; i < Axes.size(); i++) {
                cout << "| " << i + 1 << ". " << ShowTool(Axes[i]) << " axe\n";
            }
        }
        size_t size = Axes.size();
        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> EquipChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > Axes.size()))
                    throw std::out_of_range("Number must be between 1 and " + std::to_string(size) + "!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                EquipChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > size));

        if (EquipChoice2 == 0) { break; }
        if (EquipChoice2 >= 1 and EquipChoice2 <= size) {
            ToolsLevel selectedAxe = Axes[EquipChoice2 - 1];
            Axes.erase(Axes.begin() + EquipChoice2 - 1);
            if (EquipedAxe != TOOL_NONE) Axes.push_back(EquipedAxe);
            SetTool(3, selectedAxe);
            Clear();
            cout << "| Successfully equipped "
                << ShowTool(selectedAxe) << " axe!\n";
            cout << "| Press Enter to continue...";
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cin.get();
        }
        else { cout << "| Invalid choice!\n"; }
        break;
    }
    case 4: {
        if (Armors.empty()) {
            Clear();
            cout << "| No armor found in inventory\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
        else {
            cout << "| 0. exit.\n";
            for (int i = 0; i < Armors.size(); i++) {
                cout << "| " << i + 1 << ". " << ShowTool(Armors[i]) << " armor\n";
            }
        }
        size_t size = Armors.size();
        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> EquipChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > Armors.size()))
                    throw std::out_of_range("Number must be between 1 and " + std::to_string(size) + "!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                EquipChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (EquipChoice2 != 0 and (EquipChoice2 < 1 or EquipChoice2 > size));

        if (EquipChoice2 == 0) { break; }
        if (EquipChoice2 >= 1 and EquipChoice2 <= size) {
            ToolsLevel selectedArmor = Armors[EquipChoice2 - 1];
            Armors.erase(Armors.begin() + EquipChoice2 - 1);
            if (EquipedArmor != TOOL_NONE) Armors.push_back(EquipedArmor);
            SetTool(4, selectedArmor);
            Clear();
            cout << "| Successfully equipped "
                << ShowTool(selectedArmor) << " armor!\n";
            cout << "| Press Enter to continue...";
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cin.get();
        }
        else { cout << "| Invalid choice!\n"; }
        break;
    }
    default: break;
    }
}
void Inventory::UnequipTool() {
    int choice = -1;
    cout << "| -=-=-=-=- Unequip Menu -=-=-=-=-\n";
    cout << "| 1. Sword   : " << ShowTool(EquipedSword) << '\n';
    cout << "| 2. Pickaxe : " << ShowTool(EquipedPickaxe) << '\n';
    cout << "| 3. Axe     : " << ShowTool(EquipedAxe) << '\n';
    cout << "| 4. Armor   : " << ShowTool(EquipedArmor) << '\n';
    cout << "| 0. Exit\n";
    do {
        cout << "| Enter your choice: ";
        try {
            if (!(cin >> choice))
                throw std::invalid_argument("Invalid input!");
            if (choice < 0 || choice > 4)
                throw std::out_of_range("Number must be between 0 and 4!");
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            choice = -1;
            cout << "| ";
            RoundCout(". . .", 500, 0);
        }

    } while (choice < 0 || choice > 4);

    switch (choice) {
    case 0: Clear(); return;
    case 1: {
        if (EquipedSword == TOOL_NONE) {
            Clear();
            cout << "| Sword slot is empty!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
        ToolsLevel removedSword = EquipedSword;
        Swords.push_back(removedSword);
        EquipedSword = TOOL_NONE;
        Clear();
        cout << "| Successfully unequipped "
            << ShowTool(removedSword) << " sword!\n";
        cout << "| Press enter to continue...";
        (void)_getch();
        Clear();
        break;
    }
    case 2: {
        if (EquipedPickaxe == TOOL_NONE) {
            Clear();
            cout << "| Pickaxe slot is empty!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
        ToolsLevel removedPickaxe = EquipedPickaxe;
        Pickaxes.push_back(removedPickaxe);
        EquipedPickaxe = TOOL_NONE;
        Clear();
        cout << "| Successfully unequipped "
            << ShowTool(removedPickaxe) << " pickaxe!\n";
        cout << "| Press enter to continue...";
        (void)_getch();
        Clear();
        break;
    }
    case 3: {
        if (EquipedAxe == TOOL_NONE) {
            Clear();
            cout << "| Axe slot is empty!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
        ToolsLevel removedAxe = EquipedAxe;
        Axes.push_back(removedAxe);
        EquipedAxe = TOOL_NONE;
        Clear();
        cout << "| Successfully unequipped "
            << ShowTool(removedAxe) << " axe!\n";
        cout << "| Press enter to continue...";
        (void)_getch();
        Clear();
        break;
    }
    case 4: {
        if (EquipedArmor == TOOL_NONE) {
            Clear();
            cout << "| Armor slot is empty!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
        ToolsLevel removedArmor = EquipedArmor;
        Armors.push_back(removedArmor);
        EquipedArmor = TOOL_NONE;
        Clear();
        cout << "| Successfully unequipped "
            << ShowTool(removedArmor) << " armor!\n";
        cout << "| Press enter to continue...";
        (void)_getch();
        Clear();
        break;
    }
    default: break;
    }
}
