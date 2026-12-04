#include "Level.h"

void Level::ShowLevel() const {
    cout << "| Level             : " << level << '\n';
    cout << "| Experience        : " << experience << '\n';
    cout << "| Exp to next level : " << expToNextLevel << '\n';
}

int Level::getLevel() const {
    return level;
}

double Level::getExperience() const {
    return experience;
}
double Level::getExpToNextLevel() const {
    return expToNextLevel;
}
void Level::setLevel(int l, double e, double etnl) {
    level = l;
    experience = e;
    expToNextLevel = etnl;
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
