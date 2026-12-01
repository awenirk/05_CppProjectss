#include "Game.h"

void Clear() { system("cls"); }

Game::Game()
    : hero("Hero", 100, 100, 50, 50, 0, 1, 0, 100, 1, 0, 100),
    currentLocation(FOREST) {}

void Game::start() {
    bool isRuning = true;
    cout << "Game started!\n";
    Sleep(1200);
    while (isRuning) {
        isRuning = mainMenu();
    }
}

bool Game::mainMenu() {
    int choice = 0;
    cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
    cout << "Welcome to my game, about solo leveling!\n";
    cout << "-=-=- Lets pick what we do next: -=-=-\n";
    cout << "1. Start game!\n";
    cout << "2. Hero info\n";
    cout << "3. Full info\n";
    cout << "4. Inventory\n";
    cout << "5. Crafts\n";
    cout << "6. Locations\n";
    cout << "0. Exit game\n";
    cout << "Enter your choice: ";
    try {
        if (!(cin >> choice))
            throw exception("Invalid input!");
    }
    catch (const exception& e) {
        cout << "Error! " << e.what() << '\n';
    }
    Clear();
    switch (choice) {
    case 0: cout << "Bye bye!\n"; return false;
    case 1: break;
    case 2: showOnlyHero(); break;
    case 3: showCharacter(); break;
    case 4: showInventory(); break;
    case 5: hero.AddResources(COAL, 10); break;
    case 6: locationsMenu(); break;
    default: cout << "Error!\n"; break;
    }
    cout << "Press enter to continue...";
    _getch();
    Clear();
    return true;
}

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
    hero.ShowResources();
    cout << "-=-=-=-=-=-=-=-=-=-=-\n";
}

void Game::locationsMenu() {
    int choice;
    cout << "Your current location: " << currentLocation << '\n';
    cout << "Where are you traveling this time?\n";
    cout << "1. Forest\n";
    cout << "2. Mine\n";
    cout << "3. Cave\n";
    cout << "4. Shop\n";
    cout << "Your choice: ";
    cin >> choice;
    switch (choice) {
    case 1: currentLocation = FOREST; break;
    case 2: currentLocation = MINE; break;
    case 3: currentLocation = CAVE; break;
    case 4: currentLocation = SHOP; break;
    default: cout << "Error!\n"; break;
    }

}
