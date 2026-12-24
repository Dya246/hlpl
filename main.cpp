#include <iostream>
#include <vector>
#include <memory>
#include "Player.hpp"
#include "Warrior.hpp"
#include "Evil.hpp"
#include "CharacterCreator.hpp"
using namespace std;

void TakeDamage(NPC* npc, unsigned int damage)
{
    npc->SetHealth(npc->health - damage);
    cout << "Вам нанесли урон: " << damage << endl;;
    cout << "Оставшееся здоровье = " << npc->health << endl;;
}

int main()
{
    setlocale(LC_ALL, "RUS");

    Player player;

    cout << "Присядь, путник, у костра и расскажи, кто ты: " << endl;
    cout << "\t1 - Воин\n\t2 - Волшебник\n\t3 - Паладин" << endl;

    short choice = 0;
    cin >> choice;

    switch (choice)
    {
    case 1:
        player.Create(CreateCharacter(PlayerClass::Warrior));
        break;
    case 2:
        player.Create(CreateCharacter(PlayerClass::Wizard));
        break;
    case 3:
        player.Create(CreateCharacter(PlayerClass::Paladin));
        break;
    default:
        cout << "Таких героев ещё не было в наших краях.\nПопытай удачу позже" << endl;
    }
    Warrior* warrior = new Warrior("друг воина", 5);
    warrior->GetInfo();
    cout << "значение здоровья: " << warrior->GetHealth() << endl;
    delete warrior;
    warrior = nullptr;

    vector<unique_ptr<Evil>> evils;
    evils.push_back(make_unique<Evil>());
    evils.push_back(make_unique<Evil>("Кабанчик"));
    evils.push_back(make_unique<Evil>("Гнолл", 12));
    evils.push_back(make_unique<Evil>("Гнолл Дробитель", 15, 20));
    evils.push_back(make_unique<Evil>("Дракон", 50, 100, 200));

    for (auto& e : evils)
        e->GetInfo();

    return 0;
}
