#pragma once
#include <string>
#include "Warrior.hpp"
#include "Wizard.hpp"
using namespace std;

class Paladin : public Warrior, public Wizard
{
public:
    Paladin();

    void Create() override;
    void GetInfo() override;

    ~Paladin();
};
