#include "Game.h"

#pragma region Constructor
Game::Game()
    : hero("Hero", 100, 100, 50, 50, 0, 1, 0, 100, 1, 0, 100),
    currentLocation(FOREST) {
}
void Clear() { system("cls"); }
#pragma endregion

void Game::start() {
    bool isRuning;
    isRuning = startMenu();
    // Sleep(600);
    while (isRuning) {
        isRuning = mainMenu();
    }
    cout << "| Thanks for playing!\n";
}

#pragma region Menus
bool Game::startMenu() {
    int choice;
    cout << "| -=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
    cout << "| Welcome to my game, about solo leveling!\n";
    cout << "| -=-=-=- So, can we start? (<^*^>) -=-=-=-\n";
    cout << "| 1. Start!\n";
    cout << "| 2. Load save from file ()\n";
    cout << "| 3. Write save to file\n";
    cout << "| 4. No, close game\n";
    cout << "| Enter your choice: ";
    do {
        try {
            if (!(cin >> choice)) {
                throw std::invalid_argument("Invalid input!");
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            }
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
        }
    } while (choice < 1 or choice > 4);
    
    Clear();
    switch (choice) {
    case 1: cout << "| Okay <3\n"; return true;
    case 2: ChoiceFile(); LoadFromFile();
        cout << "| Successfully loaded from file\n";
        break;
    case 3: ChoiceFile(); SaveToFile();
        cout << "| Successfully saved to file\n";
        break;
    case 4: cout << "| Bye bye!\n"; return false;
    default:cout << "| Error!\n"; break;
    }
    cout << "| Press enter to continue...";
    _getch();
    Clear();
    return true;
}
// Just a comment for better readability
bool Game::mainMenu() {
    int choice = 0;
    cout << "| -=-=-=-=- Pick options: -=-=-=-=-\n";
    cout << "| 1. Locations\n";
    cout << "| 2. Hero info\n";
    cout << "| 3. Inventory\n";
    cout << "| 4. Resources\n";
    cout << "| 5. Crafts\n";
    cout << "| 0. Back to main menu\n";
    cout << "| Enter your choice: ";
    do {
        try {
            if (!(cin >> choice)) {
                throw std::invalid_argument("Invalid input!");
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            }
        }
        catch (const exception& e) {
            cout << "Error! " << e.what() << '\n';
        }
    } while (choice < 0 and choice > 5);

    Clear();
    switch (choice) {
    case 0: return false; // back to start menu
    case 1: locationsMenu(); break;
    case 2: showCharacter(); break;
    case 3: showInventory(); break;
    case 4: showResources(); break;
    case 5: break;
    default: cout << "| Error!\n"; break;
    }
    cout << "| Press enter to continue...";
    _getch();
    Clear();
    return true;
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

void Game::locationsMenu() {
    int choice;
    cout << "| Your current location: " << currentLocation << '\n';
    cout << "| Where are you traveling this time?\n";
    cout << "| 1. Forest\n";
    cout << "| 2. Mine\n";
    cout << "| 3. Cave\n";
    cout << "| 4. Shop\n";
    cout << "| 5. Back to menu\n";
    cout << "| Your choice: ";
    do {
        try {
            if (!(cin >> choice)) {
                throw std::invalid_argument("Invalid input!");
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            }
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
        }
    } while (choice < 1 or choice > 5);

    Clear();
    switch (choice) {
    case 1: ; cout << "| Current location is: " << (currentLocation = FOREST) << '\n'; break;
    case 2: ; cout << "| Current location is: " << (currentLocation = MINE) << '\n'; break;
    case 3: ; cout << "| Current location is: " << (currentLocation = CAVE) << '\n'; break;
    case 4: ; cout << "| Current location is: " << (currentLocation = SHOP) << '\n'; break;
    case 5: ; cout << "| Current location is: " << currentLocation << '\n'; break;
    default: cout << "| Error!\n"; break;
    }

    cout << "| Press enter to continue...";
    _getch();
    Clear();
}
