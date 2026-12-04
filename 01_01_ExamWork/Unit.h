#pragma once
#include <iostream>
#include <windows.h>
#include <iomanip>
#include <conio.h>
#include <string>
#include <stdexcept>
#include <limits>
#include <vector>
#include <random>
#include <cstdlib>

using std::cout;
using std::cin;
using std::setw;
using std::left;
using std::rand;
using std::string;
using std::exception;
using std::vector;

void Clear();
void RoundCout(const string& text, int s = 50, int t = 150, bool c = false);

class Unit {
protected:
	string name;
	int hp;
	int maxHp;
    int stamina;
    int maxStamina;
    bool isAlive;

public:
    Unit();
    Unit(string n, int h, int mh, int s, int ms);
    virtual ~Unit() {}

    virtual void Show()const;

    virtual int attack() = 0;

    virtual void takeDamage(int dmg);
    void recoverHp(int recover);

    bool useStamina(int used);
    void recoverStamina(int recover);
    
    void addMaxHp(int hp);
    void addMaxStamina(int stamina);

#pragma region getterSetters
    string getName()const { return name; }
    int getHp()const { return hp; }
    int getMaxHp()const { return maxHp; }
    int getStamina()const { return stamina; }
    int getMaxStamina()const { return maxStamina; }
    bool getAlive()const { return isAlive; }

    void setName(string name) { this->name = name; }
    void setHp(int hp) { this->hp = hp; }
    void setMaxHp(int maxHp) { this->maxHp = maxHp; }
    void setStamina(int stamina) { this->stamina = stamina; }
    void setMaxStamina(int maxStamina) { this->maxStamina = maxStamina; }
    void setAlive(bool a) { this->isAlive = a; }
#pragma endregion

};
