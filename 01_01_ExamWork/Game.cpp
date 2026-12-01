#include "Game.h"

Game::Game()
    : hero("Hero", 100, 100, 50, 50, 0, 1, 0, 100, 1, 0, 100),
    currentLocation(FOREST) {}

void Game::start() {
    bool isRuning = true;

    cout << "Game started!\n";
    cout << "Current location: forest\n";

    showHero();
    while (isRuning) {
        mainMenu();

        isRuning = false;
    }
}
void Game::mainMenu() {
    int choice;
    cout << "Welcome to My game, about player leveling up!\n";
    cout << "Lets pick what we do next:\n";
    cout << "1. Start game!\n";
    cout << "2. Character\n";
    cout << "3. Inventory\n";
    cout << "4. Locations\n";
    cout << "5. Exit game\n";
    try {
        cin >> choice;
    }
    catch (const std::exception& e)
    {
        cout << "Error! " << e.what() << '\n';
    }
    
    switch (choice) {
    case 1: break;
    case 2: break;
    case 3: break;
    case 4: break;
    case 5: cout << "Bye bye!\n"; break;
    default:
        break;
    }


}
void Game::showHero() const {
    hero.Show();
}
void Game::showCharacter() const {
    hero.Show();
}
void Game::locationsMenu() {
    int choice;
    cout << "Where are you traveling this time?\n";
    
    cout << "1. Forest!\n";
    cout << "2. Mine!\n";
    cout << "3. Cave!\n";
    cout << "4. Shop!\n";


    cout << "Your choice: ";
    cin >> choice;



}
