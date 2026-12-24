#pragma once
#include <string>
#include <vector>
#include "NPC.hpp"
#include "Weapon.hpp"
using namespace std;

class Warrior : virtual public NPC
{
protected:
    short strength{ 21 };
    vector<Weapon> weapons;
public:
    Warrior();
    Warrior(string name, unsigned int lvl);

    void Create() override;
    void GetInfo() override;
    void GetWeapon();

    ~Warrior();
};
