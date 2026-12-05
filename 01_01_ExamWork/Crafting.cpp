#include "Crafting.h"

Crafting::Crafting(Hero& h) : hero(h) {}

void Crafting::craft() {
    int craftChoice1 = -1, CraftChoice2 = -1;
    cout << "| -=-=-=- You can craft: -=-=-=-\n";
    cout << "| 1.  4 planks        <- 1 wood\n";
    cout << "| -=-=-=-=-=-=-=-=-=-=-=-\n";
    cout << "| 2.  Swords\n";
    cout << "| 3.  Pickaxes\n";
    cout << "| 4.  Axes\n";
    cout << "| 5.  Armors\n";
    cout << "| -=-=-=-=-=-=-=-=-=-=-=-\n";
    cout << "| 6. Smell ores\n";
    cout << "| -=-=-=-=-=-=-=-=-=-=-=-\n";
    cout << "| 0.  Back\n";

    do {
        cout << "| Enter your choice: ";
        try {
            if (!(cin >> craftChoice1))
                throw std::invalid_argument("Invalid input!");
            if (craftChoice1 != 0 and (craftChoice1 < 1 or craftChoice1 > 6))
                throw std::out_of_range("Number must be between 1 and 6!");
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            craftChoice1 = -1;
            cout << "| ";
            RoundCout(". . .", 500, 0);
        }
    } while (craftChoice1 != 0 and (craftChoice1 < 1 or craftChoice1 > 6));

    Clear();
    switch (craftChoice1) {
    case 0: return;
    case 1: {
        if (HasResource(WOOD, 1)) {
            hero.UseResources(WOOD);
            hero.AddResources(PLANKS, 4);
            hero.addXpToHero(5);
            cout << "| Crafted 4 planks!\n";
        }
        else { cout << "| Not enough resources!\n"; }
        return;
    }
    case 2: {
        cout << "| -=-=-=-=-=-=-  Swords:  -=-=-=-=-=-\n";
        cout << "| 1. Wooden sword          <- 2 planks, 2 wood\n";
        cout << "| 2. Stone sword           <- 2 planks, 3 cobblestone\n";
        cout << "| 3. Copper sword          <- 2 planks, 3 copper ingot\n";
        cout << "| 4. Iron sword            <- 2 planks, 5 iron ingot\n";
        cout << "| 5. Gold sword            <- 2 planks, 5 gold ingot\n";
        cout << "| 6. Diamond sword         <- 3 planks, 7 diamonds\n";
        cout << "| 0. Exit\n";
        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> CraftChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (CraftChoice2 != 0 and (CraftChoice2 < 1 or CraftChoice2 > 6))
                    throw std::out_of_range("Number must be between 1 and 6!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                CraftChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (CraftChoice2 != 0 and (CraftChoice2 < 1 or CraftChoice2 > 6));

        switch (CraftChoice2) {
        case 0: Clear(); return;
        case 1: {
            if (HasResource(PLANKS, 2) and HasResource(WOOD, 2)) {
                hero.UseResources(PLANKS, 2);
                hero.UseResources(WOOD, 2);
                hero.addTool(1, WOODEN);
                hero.addXpToHero(15);
                cout << "| Crafted 1 Wooden sword!\n";
            }
            else {
                Clear();
                cout << "| Not enough resources!\n";

            }
            break;
        }
        case 2: {
            if (HasResource(PLANKS, 2) and HasResource(COBBLESTONR, 3)) {
                hero.UseResources(PLANKS, 2);
                hero.UseResources(COBBLESTONR, 3);
                hero.addTool(1, STONE);
                hero.addXpToHero(20);
                cout << "| Crafted 1 Stone sword!\n";
            }
            else { cout << "| Not enough resources!\n"; }
            break;
        }
        case 3: {
            if (HasResource(PLANKS, 2) and HasResource(COPPER_INGOT, 3)) {
                hero.UseResources(PLANKS, 2);
                hero.UseResources(COPPER_INGOT, 3);
                hero.addTool(1, COPPER);
                hero.addXpToHero(25);
                cout << "| Crafted 1 Copper sword!\n";
            }
            else { cout << "| Not enough resources!\n"; }
            break;
        }
        case 4: {
            if (HasResource(PLANKS, 2) and HasResource(IRON_INGOT, 5)) {
                hero.UseResources(PLANKS, 2);
                hero.UseResources(IRON_INGOT, 5);
                hero.addTool(1, IRON);
                hero.addXpToHero(30);
                cout << "| Crafted 1 Iron sword!\n";
            }
            else { cout << "| Not enough resources!\n"; }
            break;
        }
        case 5: {
            if (HasResource(PLANKS, 2) and HasResource(GOLD_INGOT, 5)) {
                hero.UseResources(PLANKS, 2);
                hero.UseResources(GOLD_INGOT, 5);
                hero.addTool(1, GOLD);
                hero.addXpToHero(40);
                cout << "| Crafted 1 Gold sword!\n";
            }
            else { cout << "| Not enough resources!\n"; }
            break;
        }
        case 6: {
            if (HasResource(PLANKS, 3) and HasResource(DIAMONDS, 7)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(DIAMONDS, 7);
                hero.addTool(1, DIAMOND);
                hero.addXpToHero(50);
                cout << "| Crafted 1 Diamond sword!\n";
            }
            else { cout << "| Not enough resources!\n"; }
            break;
        }
        default: break;
        }
        break;
    }
    case 3: {
        cout << "| -=-=-=-=-=-=-  Pickaxes:  -=-=-=-=-=-\n";
        cout << "| 1. Wooden pickaxe     <- 2 planks, 3 wood\n";
        cout << "| 2. Stone pickaxe      <- 2 planks, 5 cobblestone\n";
        cout << "| 3. Copper pickaxe     <- 3 planks, 5 copper ingot\n";
        cout << "| 4. Iron pickaxe       <- 3 planks, 7 iron ingot\n";
        cout << "| 5. Gold pickaxe       <- 3 planks, 7 gold ingot\n";
        cout << "| 6. Diamond pickaxe    <- 4 planks, 9 diamonds\n";
        cout << "| 0. Exit\n";
        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> CraftChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (CraftChoice2 != 0 and (CraftChoice2 < 1 or CraftChoice2 > 6))
                    throw std::out_of_range("Number must be between 1 and 6!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                CraftChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (CraftChoice2 != 0 and (CraftChoice2 < 1 or CraftChoice2 > 6));

        switch (CraftChoice2) {
        case 0: Clear(); return;
        case 1:
            if (HasResource(PLANKS, 2) and HasResource(WOOD, 3)) {
                hero.UseResources(PLANKS, 2);
                hero.UseResources(WOOD, 3);
                hero.addTool(2, WOODEN);
                hero.addXpToHero(15);
                cout << "| Crafted 1 Wooden pickaxe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 2:
            if (HasResource(PLANKS, 2) and HasResource(COBBLESTONR, 5)) {
                hero.UseResources(PLANKS, 2);
                hero.UseResources(COBBLESTONR, 5);
                hero.addTool(2, STONE);
                hero.addXpToHero(20);
                cout << "| Crafted 1 Stone pickaxe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 3:
            if (HasResource(PLANKS, 3) and HasResource(COPPER_INGOT, 5)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(COPPER_INGOT, 5);
                hero.addTool(2, COPPER);
                hero.addXpToHero(25);
                cout << "| Crafted 1 Copper pickaxe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 4:
            if (HasResource(PLANKS, 3) and HasResource(IRON_INGOT, 7)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(IRON_INGOT, 7);
                hero.addTool(2, IRON);
                hero.addXpToHero(30);
                cout << "| Crafted 1 Iron pickaxe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 5:
            if (HasResource(PLANKS, 3) and HasResource(GOLD_INGOT, 7)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(GOLD_INGOT, 7);
                hero.addTool(2, GOLD);
                hero.addXpToHero(40);
                cout << "| Crafted 1 Gold pickaxe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 6:
            if (HasResource(PLANKS, 4) and HasResource(DIAMONDS, 9)) {
                hero.UseResources(PLANKS, 4);
                hero.UseResources(DIAMONDS, 9);
                hero.addTool(2, DIAMOND);
                hero.addXpToHero(50);
                cout << "| Crafted 1 Diamond pickaxe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        default: break;
        }
        break;
    }
    case 4: {
        cout << "| -=-=-=-=-=-=-=-  Axes:  -=-=-=-=-=-=-\n";
        cout << "| 1. Wooden axe         <- 3 planks, 3 wood\n";
        cout << "| 2. Stone axe          <- 3 planks, 5 cobblestone\n";
        cout << "| 3. Copper axe          <- 3 planks, 5 copper ingot\n";
        cout << "| 4. Iron axe            <- 3 planks, 7 iron ingot\n";
        cout << "| 5. Gold axe            <- 3 planks, 7 gold ingot\n";
        cout << "| 6. Diamond axe         <- 4 planks, 9 diamonds\n";
        cout << "| 0. Exit\n";
        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> CraftChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (CraftChoice2 != 0 and (CraftChoice2 < 1 or CraftChoice2 > 6))
                    throw std::out_of_range("Number must be between 1 and 6!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                CraftChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (CraftChoice2 != 0 and (CraftChoice2 < 1 or CraftChoice2 > 6));

        switch (CraftChoice2) {
        case 0: Clear(); return;
        case 1:
            if (HasResource(PLANKS, 3) and HasResource(WOOD, 3)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(WOOD, 3);
                hero.addTool(3, WOODEN);
                hero.addXpToHero(15);
                cout << "| Crafted 1 Wooden axe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 2:
            if (HasResource(PLANKS, 3) and HasResource(COBBLESTONR, 5)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(COBBLESTONR, 5);
                hero.addTool(3, STONE);
                hero.addXpToHero(20);
                cout << "| Crafted 1 Stone axe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 3:
            if (HasResource(PLANKS, 3) and HasResource(COPPER_INGOT, 5)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(COPPER_INGOT, 5);
                hero.addTool(3, COPPER);
                hero.addXpToHero(25);
                cout << "| Crafted 1 Copper axe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 4:
            if (HasResource(PLANKS, 3) and HasResource(IRON_INGOT, 7)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(IRON_INGOT, 7);
                hero.addTool(3, IRON);
                hero.addXpToHero(30);
                cout << "| Crafted 1 Iron axe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 5:
            if (HasResource(PLANKS, 3) and HasResource(GOLD_INGOT, 7)) {
                hero.UseResources(PLANKS, 3);
                hero.UseResources(GOLD_INGOT, 7);
                hero.addTool(3, GOLD);
                hero.addXpToHero(40);
                cout << "| Crafted 1 Gold axe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 6:
            if (HasResource(PLANKS, 4) and HasResource(DIAMONDS, 9)) {
                hero.UseResources(PLANKS, 4);
                hero.UseResources(DIAMONDS, 9);
                hero.addTool(3, DIAMOND);
                hero.addXpToHero(50);
                cout << "| Crafted 1 Diamond axe!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        default: break;
        }
        break;
    }
    case 5: {
        cout << "| -=-=-=-=-=-=-=-  Armors:  -=-=-=-=-=-=-\n";
        cout << "| 1. Wooden armor       <- 5 planks, 10 wood\n";
        cout << "| 2. Stone armor        <- 5 planks, 10 cobblestone\n";
        cout << "| 3. Copper armor        <- 5 planks, 15 copper ingot\n";
        cout << "| 4. Iron armor          <- 5 planks, 15 iron ingot\n";
        cout << "| 5. Gold armor          <- 5 planks, 20 gold ingot\n";
        cout << "| 6. Diamond armor       <- 5 planks, 25 diamonds\n";
        cout << "| 0. Exit\n";
        do {
            cout << "| Enter your choice: ";
            try {
                if (!(cin >> CraftChoice2))
                    throw std::invalid_argument("Invalid input!");
                if (CraftChoice2 != 0 and (CraftChoice2 < 1 or CraftChoice2 > 6))
                    throw std::out_of_range("Number must be between 1 and 6!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                CraftChoice2 = -1;
                cout << "| ";
                RoundCout(". . .", 500, 0);
            }
        } while (CraftChoice2 != 0 and (CraftChoice2 < 1 or CraftChoice2 > 6));

        switch (CraftChoice2) {
        case 0: Clear(); return;
        case 1:
            if (HasResource(PLANKS, 5) and HasResource(WOOD, 10)) {
                hero.UseResources(PLANKS, 5);
                hero.UseResources(WOOD, 10);
                hero.addTool(4, WOODEN);
                hero.addXpToHero(35);
                cout << "| Crafted 1 Wooden armor!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 2:
            if (HasResource(PLANKS, 5) and HasResource(COBBLESTONR, 10)) {
                hero.UseResources(PLANKS, 5);
                hero.UseResources(COBBLESTONR, 10);
                hero.addTool(4, STONE);
                hero.addXpToHero(50);
                cout << "| Crafted 1 Stone armor!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 3:
            if (HasResource(PLANKS, 5) and HasResource(COPPER_INGOT, 15)) {
                hero.UseResources(PLANKS, 5);
                hero.UseResources(COPPER_INGOT, 15);
                hero.addTool(4, COPPER);
                hero.addXpToHero(65);
                cout << "| Crafted 1 Copper armor!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 4:
            if (HasResource(PLANKS, 5) and HasResource(IRON_INGOT, 15)) {
                hero.UseResources(PLANKS, 5);
                hero.UseResources(IRON_INGOT, 15);
                hero.addTool(4, IRON);
                hero.addXpToHero(70);
                cout << "| Crafted 1 Iron armor!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 5:
            if (HasResource(PLANKS, 5) and HasResource(GOLD_INGOT, 20)) {
                hero.UseResources(PLANKS, 5);
                hero.UseResources(GOLD_INGOT, 20);
                hero.addTool(4, GOLD);
                hero.addXpToHero(85);
                cout << "| Crafted 1 Gold armor!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        case 6:
            if (HasResource(PLANKS, 5) and HasResource(DIAMONDS, 25)) {
                hero.UseResources(PLANKS, 5);
                hero.UseResources(DIAMONDS, 25);
                hero.addTool(4, DIAMOND);
                hero.addXpToHero(100);
                cout << "| Crafted 1 Diamond armor!\n";
            }
            else { cout << "| Not enough resources!\n"; } break;
        default: break;
        }
        break;
    }
    case 6: { smelt(); break; }
    default: break;
    }

    cout << "| Press enter to continue...";
    (void)_getch();
    Clear();
}

bool Crafting::HasResource(ResourcesType type, int amount) {
    return (hero.GetResource(type) >= amount);
}

void Crafting::smelt() {
    int fuelChoice = -1;
    int oreChoice = -1;

    cout << "| -=-=-=-=-=- Smelting: -=-=-=-=-=-\n";
    cout << "| 1. 1 Ore + 1 Wood\n";
    cout << "| 2. 1 Ore + 1 Plank\n";
    cout << "| 3. 4 Ores + 1 Coal\n";
    cout << "| 0. Back\n";

    do {
        cout << "| Enter your choice: ";
        try {
            if (!(cin >> fuelChoice))
                throw std::invalid_argument("Invalid input!");

            if (fuelChoice != 0 && (fuelChoice < 1 || fuelChoice > 3))
                throw std::out_of_range("Number must be between 1 and 3!");
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            fuelChoice = -1;
        }
    } while (fuelChoice != 0 && (fuelChoice < 1 || fuelChoice > 3));
    if (fuelChoice == 0)
        return;

    Clear();
    cout << "| -=-=-=-=-=- Choose ore: -=-=-=-=-=-\n";
    cout << "| 1. Copper Ore\n";
    cout << "| 2. Iron Ore\n";
    cout << "| 3. Gold Ore\n";
    cout << "| 0. Back\n";

    do {
        cout << "| Enter your choice: ";
        try {
            if (!(cin >> oreChoice))
                throw std::invalid_argument("Invalid input!");

            if (oreChoice != 0 && (oreChoice < 1 || oreChoice > 3))
                throw std::out_of_range("Number must be between 1 and 3!");
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            oreChoice = -1;
        }
    } while (oreChoice != 0 && (oreChoice < 1 || oreChoice > 3));
    if (oreChoice == 0)
        return;
    
    ResourcesType oreType;
    ResourcesType ingotType;

    switch (oreChoice) {
    case 1:
        oreType = COPPER_ORE;
        ingotType = COPPER_INGOT;
        break;
    case 2:
        oreType = IRON_ORE;
        ingotType = IRON_INGOT;
        break;
    case 3:
        oreType = GOLD_ORE;
        ingotType = GOLD_INGOT;
        break;
    default:
        return;
    }

    int oreAmount = (fuelChoice == 3) ? 4 : 1;
    ResourcesType fuelType;

    switch (fuelChoice) {
    case 1: fuelType = WOOD; break;
    case 2: fuelType = PLANKS; break;
    case 3: fuelType = COAL; break;
    default: return;
    }

    if (!HasResource(oreType, oreAmount) || !HasResource(fuelType, 1)) {
        cout << "| Not enough resources!\n";
        return;
    }

    Clear();
    hero.addXpToFurnace(oreAmount * 10);
    hero.addXpToHero(oreAmount * 15);

    int furnaceLevel = hero.getFurnaceLevel();

    // Calculate bonus chances.
    int extraIngotChance = (furnaceLevel - 1) * 5;
    int fuelSavingChance = (furnaceLevel - 1) * 3;

    // Set maximum chances.
    if (extraIngotChance > 25)
        extraIngotChance = 25;

    if (fuelSavingChance > 15)
        fuelSavingChance = 15;

    // Generate random numbers.
    int extraChanceRoll = rand() % 100 + 1;
    int fuelChanceRoll = rand() % 100 + 1;

    // Check extra ingot chance.
    int extraIngots = 0;

    if (extraChanceRoll <= extraIngotChance)
        extraIngots = 1;

    // Check fuel saving chance.
    bool saveFuel = fuelChanceRoll <= fuelSavingChance;

    // Consume resources.
    hero.UseResources(oreType, oreAmount);

    if (!saveFuel)
        hero.UseResources(fuelType, 1);

    int totalIngots = oreAmount + extraIngots;

    hero.AddResources(ingotType, totalIngots);
    
    cout << "| Furnace level: " << furnaceLevel << '\n';
    cout << "| Extra ingot chance: " << extraIngotChance << "%\n";
    cout << "| Fuel saving chance: " << fuelSavingChance << "%\n";
    cout << "| -------------------------------\n";
    cout << "| Successfully smelted " << totalIngots << " ingot(s)!\n";

    if (extraIngots > 0)
        cout << "| Bonus! You received an extra ingot!\n";

    if (saveFuel)
        cout << "| Bonus! You saved your fuel!\n";
    else
        cout << "| Fuel consumed.\n";
}
