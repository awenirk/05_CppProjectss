#include "Game.h"

Game::Game()
    : hero("Hero", 100, 100, 50, 50, 0, 1, 0, 100, 1, 0, 100),
    currentLocation(Location::FOREST) {
}

void Game::start() {
    std::cout << "Game started!\n";
    std::cout << "Current location: forest\n";
    showHero();
}

void Game::showHero() const {
    hero.Show();
}