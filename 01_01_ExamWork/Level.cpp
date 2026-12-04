#include "Level.h"

void Level::ShowLevel() const {
    cout << "| Level             : " << level << '\n';
    cout << "| Experience        : " << experience << '\n';
    cout << "| Exp to next level : " << expToNextLevel << '\n';
}

int Level::getLevel() const {
    return level;
}

void Level::levelUp() {
    experience -= expToNextLevel;
    level++;
    expToNextLevel *= 1.10;
}

bool Level::addExperience(int xp) {
    bool isUp = false;
    if (xp <= 0) {
        cout << "| Error!\n";
        return isUp;
    }
    experience += xp;
    while (experience >= expToNextLevel) {
        isUp = true;
        levelUp();
    }
    return isUp;
}
