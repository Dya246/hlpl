#include "Warrior.hpp"

Warrior::Warrior()
{
    damage = 20;
    health = 30;
    armor = 15;
    Create();
}

Warrior::Warrior(string name, unsigned int lvl)
{
    damage = 20;
    health = 30;
    armor = 15;
    this->name = name;
    for (size_t i = 0; i < lvl; i++)
    {
        LvlUp();
    }
}

void Warrior::Create()
{
    cout << "Вы создали воина\nЗадайте имя игрока\n";
    cin >> name;

    GetInfo();
    GetWeapon();
}

void Warrior::GetInfo()
{
    NPC::GetInfo();
    cout << "сила: " << strength << endl;
}

void Warrior::GetWeapon()
{
    Weapon weapon;
    weapon.damage = 1;
    weapon.name = "кулаки";
    weapons.push_back(weapon);

    cout << name << " взял в руки оружие " << weapons[0].name << endl;
    cout << " добавка к урону = " << weapons[0].damage << endl;
}

Warrior::~Warrior()
{
    cout << name << " пал смертью храбрых" << endl;
}
