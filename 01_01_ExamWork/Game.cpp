#include "Game.h"

Game::Game()
    : hero("Hero", 100, 100, 50, 50, 0, 1, 0, 100, 1, 0, 100),
    crafting(hero),
    currentLocation(FOREST) {}

void Game::start() {
    bool isRuning = true;
    /*
    RoundCout("| -=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n", 5);
    RoundCout("| Welcome to my game, about solo leveling!\n", 20);
    RoundCout("|       (0 - ends game everywhere)\n", 15);
    RoundCout("|      So, can we start?    (<^*^>)\n", 15);
    */
    RoundCout("| -=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n", 0);
    RoundCout("| Welcome to my game, about solo leveling!\n", 0);
    RoundCout("|       (0 - ends game everywhere)\n", 0);
    RoundCout("|      So, can we start?    (<^*^>)\n", 0);
        
    hero.addCoins(200);
    hero.AddResources(WOOD, 250);
    hero.AddResources(PLANKS, 200);
    hero.AddResources(COBBLESTONR, 400);
    hero.AddResources(COAL, 800);
    hero.AddResources(COPPER_ORE, 300);
    hero.AddResources(IRON_ORE, 300);
    // hero.AddResources(IRON_INGOT, 150);
    hero.AddResources(GOLD_ORE, 300);
    hero.AddResources(DIAMONDS, 150);

    hero.setTool(1, DIAMOND);
    hero.setTool(2, DIAMOND);
    hero.setTool(3, DIAMOND);
    hero.setTool(4, DIAMOND);

    while (isRuning) {
        if (!(startMenu())) break;

        bool backToStart = false;
        while (!backToStart && isRuning) {
            int result = mainMenu();

            if (result == 0) {
                isRuning = false;
            }
            else if (result == 2) {
                backToStart = true;
            }
        }
    }

    RoundCout("| Bye bye!\n", 50, 0);
}

#pragma region Menus
int Game::startMenu() {
    while (true) {
        int choice = 0;
        do {
            RoundCout("| -=-=-=-=-=-=-=-=- Menu: -=-=-=-=-=-=-=-=-\n", 10, 0);
            RoundCout("| 1. Start!              | :]\n", 10, 0);
            RoundCout("| 2. Load save from file | :)\n", 10, 0);
            RoundCout("| 3. Write save to file  | :)\n", 10, 0);
            RoundCout("| 4. Close game          | :[\n", 10, 0);
            RoundCout("| Enter your choice: ", 30, 0);
            try {
                if (!(cin >> choice))
                    throw std::invalid_argument("Invalid input!");
                if (choice != 0 and (choice < 1 or choice > 4))
                    throw std::out_of_range("Number must be between 1 and 4!");
            }
            catch (const exception& e) {
                cout << "| Error! " << e.what() << '\n';
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                choice = -1;
                cout << "| ";
                RoundCout("...", 500, 0, true);
            }
        } while (choice != 0 and (choice < 1 or choice > 4));
    
    
        Clear();
        switch (choice) {
        case 0:
        case 4: RoundCout("| Thanks for playing!\n"); return 0;
        case 1: return 1;
        case 2: ChoiceFile(); LoadFromFile(); break;
        case 3: ChoiceFile(); SaveToFile(); break;
        default:cout << "| Error!\n"; break;
        }
        cout << "| Press enter to continue...";
        (void)_getch();
        Clear();
    }
}
// Just a comment for better readability
int Game::mainMenu() {
    int choice = 0;
    do {
        cout << "| -=-=-=-=- Pick options: -=-=-=-=-\n";
        cout << "| 1. Locations\n";
        cout << "| 2. Full info\n";
        cout << "| 3. Inventory\n";
        cout << "| 4. Resources\n";
        cout << "| 5. Crafts\n";
        cout << "| 6. Equip tool/armor\n";
        cout << "| 7. Unequip tool/armor\n";
        cout << "| 8. ";
        switch (currentLocation) {
        case Game::FOREST: cout << "Chop Wood\n"; break;
        case Game::MINE: cout << "Mine Ore\n"; break;
        case Game::CAVE: cout << "Explore Cave\n"; break;
        case Game::SHOP: cout << "Open Shop\n"; break;
        default: break;
        }
        cout << "| 9. Back to main menu\n";
        cout << "| Enter your choice: ";
        try {
            if (!(cin >> choice))
                throw std::invalid_argument("Invalid input!");
            if (choice != 0 and (choice < 1 or choice > 9))
                throw std::out_of_range("Number must be between 1 and 9!");
        }
        catch (const exception& e) {
            cout << "Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            choice = -1;
            cout << "| ";
            RoundCout(". . .", 500, 0, true);
        }
    } while (choice != 0 and (choice < 1 or choice > 9));

    Clear();
    switch (choice) {
    case 0: cout << "| Thanks for playing!\n"; return 0;
    case 1: return locationsMenu();
    case 2: showCharacter(); break;
    case 3: showInventory(); break;
    case 4: showResources(); break;
    case 5: crafting.craft(); return 1;
    case 6: equipmentMenu(); return 1;
    case 7: unequipmentMenu(); return 1;
    case 8:
        switch (currentLocation) {
        case Game::FOREST: ChopWood(); return 1;
        case Game::MINE: MineOre(); return 1;
        case Game::CAVE: ExploreCave(); return 1;
        case Game::SHOP: shop.Menu(hero); return 1;
        default: cout << "Error!\n"; return 1;
        }
    case 9: return 2;
    default: cout << "| Error!\n"; return 1;
    }
    cout << "| Press enter to continue...";
    (void)_getch();
    Clear();
    return 1;
}
#pragma endregion

#pragma region file methods
void Game::ChoiceFile() {
    cout << "| Choice file function in development.\n";
}
void Game::SaveToFile() const {
    cout << "| Save to file function in development.\n";
}
void Game::LoadFromFile() {
    cout << "| Load from file function in development.\n";
}
#pragma endregion

#pragma region Shows
void Game::showOnlyHero() const {
    cout << "-=-=-=-=- Hero: -=-=-=-=-\n";
    hero.Show();
    cout << "-=-=-=-=-=-=-=-=-=-=-=-=-\n";
}
void Game::showCharacter() const {
    cout << "-=-=-=-=- Full info: -=-=-=-=-\n";
    hero.ShowHero();
    cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
}
void Game::showInventory() const {
    cout << "-=-=-=- Inventory: -=-=-=-\n";
    hero.ShowInv();
    cout << "-=-=-=-=-=-=-=-=-=-=-\n";
}
void Game::showResources() const {
    cout << "-=-=-=- Resources: -=-=-=-\n";
    hero.ShowResources();
    cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
}
#pragma endregion

#pragma region Locations methods
int Game::locationsMenu() {
    int choice = 0;
    do {
        cout << "| Your current location: " << ShowCurLoc() << '\n';
        cout << "| Where are you traveling this time?\n";
        cout << "| 1. Forest\n";
        cout << "| 2. Mine\n";
        cout << "| 3. Cave\n";
        cout << "| 4. Shop\n";
        cout << "| 5. Back to menu\n";
        cout << "| Enter your choice: ";
        try {
            if (!(cin >> choice))
                throw std::invalid_argument("Invalid input!");
            if (choice != 0 and (choice < 1 or choice > 5))
                throw std::out_of_range("Number must be between 1 and 5!");
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            choice = -1;
            cout << "| ";
            RoundCout(". . .", 500, 0, true);
        }
    } while (choice != 0 and (choice < 1 or choice > 5));

    Clear();
    switch (choice) { 
    case 0: cout << "| Thanks for playing!\n"; return 0;
    case 1: changeLoc(FOREST);
        cout << "| Current location is: " << ShowCurLoc() << '\n'; break;
    case 2:  changeLoc(MINE);
        cout << "| Current location is: " << ShowCurLoc() << '\n';
        minesMenu();
        break;
    case 3: changeLoc(CAVE);
        cout << "| Current location is: " << ShowCurLoc() << '\n'; break;
    case 4: changeLoc(SHOP);
        cout << "| Current location is: " << ShowCurLoc() << '\n'; break;
    case 5: cout << "| Current location is: " << ShowCurLoc() << '\n'; break;
    default: cout << "| Error!\n"; break;
    }

    cout << "| Press enter to continue...";
    (void)_getch();
    Clear();
    return 1;
    
}
void Game::changeLoc(Location l) {
    currentLocation = l;
}
string Game::ShowCurLoc()const {
    switch (currentLocation) {
    case Game::FOREST: return "Forest";
    case Game::MINE  : return "Mine";
    case Game::CAVE  : return "Cave";
    case Game::SHOP  : return "Shop";
    default: return "Unknown location";
    }
}
#pragma endregion

#pragma region Equip/Unequip
void Game::equipmentMenu() {
    hero.EquipTool();
}
void Game::unequipmentMenu() {
    hero.UnequipTool();
}
#pragma endregion

#pragma region Dynamyc menu methods
void Game::ChopWood() {
    int woodAmount = 1;
    ToolsLevel tl = hero.getToolLevel(3);
    cout << "| Your axe is " << hero.ShowTool(tl) << "!\n";
    switch (tl) {
    case TOOL_NONE: break;
    case WOODEN:  woodAmount = 2; break;
    case STONE:   woodAmount = 3; break;
    case COPPER:  woodAmount = 5; break;
    case IRON:    woodAmount = 7; break;
    case GOLD:    woodAmount = 9; break;
    case DIAMOND: woodAmount = 10; break;
    default: break;
    }
    hero.AddResources(WOOD, woodAmount);
    cout << "| You collected " << woodAmount << " wood!\n";

    cout << "| Press enter to continue...";
    (void)_getch();
    Clear();
}
void Game::MineOre() {
    ToolsLevel tl = hero.getToolLevel(2);

    cout << "| Mine level: " << currentMineLevel << '\n';
    cout << "| Your pickaxe is " << hero.ShowTool(tl) << "!\n";

    ResourcesType resource = RES_NONE;
    ToolsLevel requiredPickaxe = TOOL_NONE;
    string resourceName;

    // Choose resource and required pickaxe.
    switch (currentMineLevel) {
    case 1:
        resource = COBBLESTONR;
        resourceName = "Cobblestone";
        requiredPickaxe = WOODEN;
        break;
    case 2:
        resource = COPPER_ORE;
        resourceName = "Copper Ore";
        requiredPickaxe = STONE;
        break;
    case 3:
        resource = IRON_ORE;
        resourceName = "Iron Ore";
        requiredPickaxe = COPPER;
        break;
    case 4:
        resource = GOLD_ORE;
        resourceName = "Gold Ore";
        requiredPickaxe = IRON;
        break;
    case 5:
        resource = DIAMONDS;
        resourceName = "Diamonds";
        requiredPickaxe = GOLD;
        break;
    default:
        cout << "| Invalid mine level!\n";
        return;
    }

    // Check pickaxe.
    if (tl == TOOL_NONE) {
        cout << "| You need a pickaxe to mine!\n";
        return;
    }

    if (tl < requiredPickaxe) {
        cout << "| Your pickaxe is too weak for this mine!\n";
        cout << "| Required pickaxe: "
            << hero.ShowTool(requiredPickaxe) << '\n';
        return;
    }

    // Calculate main resource amount.
    int amount = 2 + ((int)tl - (int)requiredPickaxe) * 2;

    hero.AddResources(resource, amount);

    cout << "| You collected " << amount << " "
        << resourceName << "!\n";

    // Check coal drop.
    if (currentMineLevel >= 2) {
        int coalChance = rand() % 100 + 1;

        if (coalChance <= 30) {
            int coalAmount = rand() % 3 + 1;

            hero.AddResources(COAL, coalAmount);

            cout << "| You found " << coalAmount
                << " Coal!\n";
        }
    }

    cout << "| Press enter to continue...";
    (void)_getch();
    Clear();
}

void Game::minesMenu() {
    int choice = 0;

    while (true) {
        cout << "| -=-=-=-=-=-=-=- Mines: -=-=-=-=-=-=-=-\n";
        for (int i = 1; i <= 5; i++) {
            cout << "| " << i << ". Mine " << i;

            if (i <= maxUnlockedMineLevel)
                cout << " (Unlocked)";
            else if (i == maxUnlockedMineLevel + 1)
                cout << " (Unlock available)";
            else { cout << " (Locked)"; }
            cout << '\n';
        }
        cout << "| 0. Back\n";
        cout << "| Enter your choice: ";

        try {
            if (!(cin >> choice))
                throw std::invalid_argument("Invalid input!");
            if (choice != 0 and (choice < 1 or choice > 5))
                throw std::out_of_range("Number must be between 1 and 5!");
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            continue;
        }

        Clear();

        if (choice == 0)
            return;

        if (choice <= maxUnlockedMineLevel) {
            currentMineLevel = choice;
            cout << "| You entered Mine " << currentMineLevel << "!\n";
            return;
        }
        if (choice == maxUnlockedMineLevel + 1) {
            if (unlockMine(choice)) {
                maxUnlockedMineLevel = choice;
                currentMineLevel = choice;

                cout << "| Mine " << choice << " unlocked!\n";
                cout << "| You entered Mine " << currentMineLevel << "!\n";
                return;
            }
        }
        else {
            cout << "| You must unlock the previous mine first!\n";
        }

        cout << "| Press enter to continue...";
        (void)_getch();
        Clear();
    }
}
bool Game::unlockMine(int level) {
    ResourcesType resource = RES_NONE;
    int requiredAmount = 0;
    string resourceName;

    switch (level) {
    case 2: {
        resource = COBBLESTONR;
        requiredAmount = 30;
        resourceName = "Cobblestone";
        break;
    }
    case 3: {
        resource = COPPER_ORE;
        requiredAmount = 40;
        resourceName = "Copper Ore";
        break;
    }
    case 4: {
        resource = IRON_ORE;
        requiredAmount = 50;
        resourceName = "Iron Ore";
        break;
    }
    case 5: {
        resource = GOLD_ORE;
        requiredAmount = 25;
        resourceName = "Gold Ore";
        break;
    }
    default:
        cout << "| Invalid mine level!\n";
        return false;
    }

    int currentAmount = hero.GetResource(resource);

    cout << "| Unlocking Mine " << level << " requires:\n";
    cout << "| " << requiredAmount << " " << resourceName << '\n';
    cout << "| You have: " << currentAmount << '\n';

    if (currentAmount < requiredAmount) {
        cout << "| You don't have enough resources!\n";
        return false;
    }

    hero.UseResources(resource, requiredAmount);

    cout << "| Resources consumed: " << requiredAmount
        << " " << resourceName << '\n';

    return true;
}

void Game::ExploreCave() {
    int choice = -1;

    while (true) {
        Clear();

        cout << "| -=-=-=-=- Cave -=-=-=-=-\n";
        cout << "| 1. Slime\n";
        cout << "| 2. Goblin\n";
        cout << "| 3. Cave Spider\n";
        cout << "| 0. Leave cave\n";
        cout << "| Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "| Invalid input!\n";
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        if (choice == 0) { Clear(); return; }

        if (choice < 1 || choice > 3) {
            cout << "| Invalid choice!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        Clear();

        switch (choice) {
        case 1: {
            Enemy slime(
                "Slime", 25, 25, 20, 20,
                10, COBBLESTONR, 30
            );
            Fight(slime);
            break;
        }
        case 2: {
            Enemy goblin(
                "Goblin", 40, 40, 30, 30,
                20, COPPER_ORE, 35
            );
            Fight(goblin);
            break;
        }
        case 3: {
            Enemy spider(
                "Cave Spider", 60, 60, 40, 40,
                35, IRON_ORE, 25
            );
            Fight(spider);
            break;
        }
        }

        cout << "| Press Enter to continue...";
        cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
        cin.get();
    }
}
void Game::Fight(Enemy& enemy) {
    int choice = -1;
    cout << "| A wild " << enemy.getName()
        << " appeared!\n";

    while (hero.getAlive() && enemy.getAlive()) {
        cout << "| -=-=-=-=- Battle -=-=-=-=-\n";

        cout << "| Hero HP: "
            << hero.getHp() << " | "
            << hero.getMaxHp() << '\n';

        cout << "| " << enemy.getName() << " HP: "
            << enemy.getHp() << " | "
            << enemy.getMaxHp() << '\n';

        cout << "| 1. Attack\n";
        cout << "| 2. Run away\n";
        cout << "| Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "| Invalid input!\n";
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        if (choice == 2) {
            Clear();
            cout << "| You escaped from the battle!\n";
            return;
        }

        if (choice != 1) {
            cout << "| Invalid choice!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        int heroDamage = hero.attack();
        enemy.takeDamage(heroDamage);

        cout << "| You dealt " << heroDamage
            << " damage!\n";
        cout << "| Press enter to continue...";
        (void)_getch();
        Clear();

        if (!enemy.getAlive()) {
            cout << "| You defeated "
                << enemy.getName() << "!\n";

            int coins = enemy.dropCoins();
            hero.addCoins(coins);

            cout << "| You received "
                << coins << " coins!\n";

            if (enemy.getDropResource() != RES_NONE
                && enemy.rollDrop()) {
                hero.AddResources(enemy.getDropResource());
                cout << "| Resource drop!\n";
                cout << "| You received 1 resource!\n";
            }

            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            return;
        }

        int enemyDamage = enemy.attack();
        hero.takeDamage(enemyDamage);

        cout << "| " << enemy.getName()
            << " dealt " << enemyDamage
            << " damage!\n";
        cout << "| Press enter to continue...";
        (void)_getch();
        Clear();
        if (!hero.getAlive()) {
            cout << "| You were defeated!\n";
            cout << "| You recovered your health.\n";

            hero.recoverHp(hero.getMaxHp());
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }
    }
}
#pragma endregion
