#pragma once
#include <iostream>
using std::cout;

class Level {
private:
    int level;
    double experience;
    double expToNextLevel;

public:
    Level() : level(0), experience(0), expToNextLevel(0) {}
    Level(int l, double e, double etnl)
        : level(l), experience(e), expToNextLevel(etnl) {}

    void ShowLevel()const;
    int getLevel() const;
    double getExperience() const;
    double getExpToNextLevel() const;
    void setLevel(int l, double e, double etnl);
    void levelUp();
    bool addExperience(int xp);

};
