#pragma once
#include <iostream>
#include <string>
using namespace std;

class Unit {
protected:
	string name;
	int hp;
	int maxHp;
    int stamina;
    int maxStamina;

public:
#pragma region Constructors
    Unit(): name("No name"), hp(0), maxHp(0), stamina(0), maxStamina(0) {}
    Unit(string n, int h, int mh, int s, int ms): name(n), hp(h), maxHp(mh), stamina(s), maxStamina(ms) {}
#pragma endregion

    virtual void Show()const {
        cout << "Name: " << name << '\n';
        cout << "Health: " << hp << '\n';
        cout << "Max health: " << maxHp << '\n';
        cout << "Stamina: " << stamina << '\n';
        cout << "Max stamina: " << maxStamina << '\n';
    }
    virtual void attack() = 0;
    virtual void takeDamage(int dmg) { if (hp - dmg > maxHp) hp -= dmg; }

};
