#pragma once
#include <iostream>
#include <string>

using std::cin;
using std::cout;
using std::string;
using std::exception;
using std::rand;

class Unit {
protected:
	string name;
	int hp;
	int maxHp;
    int stamina;
    int maxStamina;
    bool isAlive;

public:
#pragma region Constructors
    Unit(): name("No name"), hp(0), maxHp(0), stamina(0), maxStamina(0), isAlive(true) {}
    Unit(string n, int h, int mh, int s, int ms): name(n), hp(h), maxHp(mh), stamina(s), maxStamina(ms), isAlive(true) {}
    virtual ~Unit() {}
#pragma endregion

    virtual void Show()const {
        cout << "Name: " << name << '\n';
        cout << "Health: " << hp << '\n';
        cout << "Max health: " << maxHp << '\n';
        cout << "Stamina: " << stamina << '\n';
        cout << "Max stamina: " << maxStamina << '\n';
        cout << "Is alive: ";
        if (isAlive) cout << "True\n";
        else cout << "False\n";
    }
    virtual void attack() = 0;
    void takeDamage(int dmg) {
        if (hp - dmg > 0)
            hp -= dmg;
        else {
            hp = 0;
            isAlive = false;
        }
    }
    void recoverHp(int recover) {
        if (hp + recover < maxHp) { hp += recover; }
        else hp = maxHp;
    }
    bool useStamina(int used) {
        if (stamina - used >= 0) {
            stamina -= used;
            return true;
        }
        else return false;
    }
    void recoverStamina(int recover) {
        if (stamina + recover < maxStamina)
            stamina += recover;
        else stamina = maxStamina;
    }
    
    void addMaxHp(int hp) {
        this->maxHp += hp;
        this->hp = maxHp;
    }
    void addMaxStamina(int stamina) {
        this->maxStamina += stamina;
        this->stamina = maxStamina;
    }

#pragma region getters
    string getName()const { return name; }
    int getHp()const { return hp; }
    int getMaxHp()const { return maxHp; }
    int getStamina()const { return stamina; }
    int getMaxStamina()const { return maxStamina; }
    bool getAlive()const { return isAlive; }
#pragma endregion
#pragma region setters
    void setName(string name) { this->name = name; }
    void setHp() { this->hp; }
    void setMaxHp() { this->maxHp; }
    void setStamina() { this->stamina; }
    void setMaxStamina() { this->maxStamina; }
    void setAlive(bool a) { this->isAlive = a; }
#pragma endregion

};
