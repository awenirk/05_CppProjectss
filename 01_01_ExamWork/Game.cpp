#include "Game.h"

Game::Game()
    : hero("Hero", 100, 100, 50, 50, 0, 1, 0, 100, 1, 0, 100),
    currentLocation(FOREST) {}

void Game::start() {
    bool isRuning = true;

    cout << "Game started!\n";

    while (isRuning) {
        isRuning = mainMenu();

    }
}

bool Game::mainMenu() {
    int choice;
    cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
    cout << "Welcome to my game, about solo leveling!\n";
    cout << "-=-=- Lets pick what we do next: -=-=-\n";
    cout << "1. Start game!\n";
    cout << "2. Character\n";
    cout << "3. Full info\n";
    cout << "4. Inventory\n";
    cout << "5. Locations\n";
    cout << "0. Exit game\n";
    try {
        cout << "Enter your choice: ";
        cin >> choice;
    }
    catch (const std::exception& e)
    {
        cout << "Error! " << e.what() << '\n';
    }
    
    switch (choice) {
    case 0: cout << "Bye bye!\n"; return false;
    case 1: break;
    case 2: showHero(); break;
    case 3: break;
    case 4: hero.AddResources(COAL, 10); break;
    case 5: locationsMenu(); break;
    default: break;
    }

    
}

void Game::showHero() const {
    cout << "-=-=-=- Hero: -=-=-=-\n";
    hero.Show();
    cout << "-=-=-=-=-=-=-=-=-=-=-\n";
}

void Game::showCharacter() const {
    hero.Show();
}

void Game::locationsMenu() {
    int choice;
    cout << "Your current location: " << currentLocation << '\n';
    cout << "Where are you traveling this time?\n";
    cout << "1. Forest!\n";
    cout << "2. Mine!\n";
    cout << "3. Cave!\n";
    cout << "4. Shop!\n";

    cout << "Your choice: ";
    cin >> choice;
    switch (choice) {
    case 1: currentLocation = FOREST; break;
    case 2: currentLocation = MINE; break;
    case 3: currentLocation = CAVE; break;
    case 4: currentLocation = SHOP; break;
    default: break;
    }
    

}
