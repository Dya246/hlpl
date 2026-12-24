#include "Paladin.hpp"

Paladin::Paladin()
{
    intellect = 25;
    strength  = 25;
    health    = 25;
    damage    = 25;
}

void Paladin::Create()
{
    cout << "Вы создали паладина\nЗадайте имя игрока\n";
    cin >> name;

    GetInfo();
    GetWeapon();
    LearnSpell();
}

void Paladin::GetInfo()
{
    NPC::GetInfo();
    cout << "сила: " << strength  << endl;
    cout << "интеллект: " << intellect << endl;
}

Paladin::~Paladin()
{
    cout << name << " отправляется к праотцам" << endl;
}
