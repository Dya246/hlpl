#pragma once
#include <string>
#include <vector>
#include "NPC.hpp"
#include "Spell.hpp"
using namespace std;

class Wizard : virtual public NPC
{
protected:
    short intellect{ 29 };
    vector<Spell> spells;
public:
    Wizard();

    void Create() override;
    void GetInfo() override;
    void LearnSpell();

    ~Wizard();
};
