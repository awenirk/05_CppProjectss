#include "Unit.h"

void Clear() { system("cls"); }
void RoundCout(const string& text, int s, int t, bool c) {
    // Tomato recommends (Visual assist) plugin for Visual Studio
    for (char i : text) {
        cout << i;
        Sleep(s);
    }
    Sleep(t);
    if (c) { Clear(); }
}

#pragma region Constructors
Unit::Unit()
    : name("No name"),
    hp(0), maxHp(0),
    stamina(0), maxStamina(0),
    isAlive(true) {}

Unit::Unit(string n, int h, int mh, int s, int ms)
    : name(n), hp(h), maxHp(mh),
    stamina(s), maxStamina(ms),
    isAlive(true) {}
#pragma endregion

void Unit::Show() const {
    cout << "| Name         : " << name    << '\n';
    cout << "| Health       : " << left << setw(6) << hp << " | " << left << setw(6) << maxHp << '\n';
    cout << "| Stamina      : " << left << setw(6) << stamina << " | " << left << setw(6) << maxStamina << '\n';
    cout << "| Is alive     : ";
    if (isAlive) cout << "True\n";
    else cout << "False\n";
}

void Unit::takeDamage(int dmg) {
    if (hp - dmg > 0)
        hp -= dmg;
    else {
        hp = 0;
        isAlive = false;
    }
}
void Unit::recoverHp(int recover) {
    if (hp + recover < maxHp) { hp += recover; }
    else hp = maxHp;
}
bool Unit::useStamina(int used) {
    if (stamina - used >= 0) {
        stamina -= used;
        return true;
    }
    else return false;
}
void Unit::recoverStamina(int recover) {
    if (stamina + recover < maxStamina)
        stamina += recover;
    else stamina = maxStamina;
}

#pragma region AddMaxvalues
void Unit::addMaxHp(int hp) {
    this->maxHp += hp;
    this->hp = maxHp;
}
void Unit::addMaxStamina(int stamina) {
    this->maxStamina += stamina;
    this->stamina = maxStamina;
}
#pragma endregion
