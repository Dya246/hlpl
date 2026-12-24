#pragma once
#include <iostream>
#include <string>
#include "GameEvents.hpp"
using namespace std;

//д/зсоздать в draw.io диаграмму данного кода
// ключевые понятия (принципы) ООП:
// 1) наследование
// 2) полиморфизм
// 3) абстракция
// 4) инкапсуляция (геттер и сеттер)

class NPC
{
protected:
    string name{"npc"};
    unsigned int damage {2};
    unsigned int health {10};
    short lvl = 1;
    unsigned int armor = 5;
private:
    bool isEnemy = true;
    GameEvent* events = nullptr;
public:
    void SetEvents (GameEvent& events);
    virtual ~NPC() = default;

    string name{ "npc" };
    unsigned int damage{ 2 };
    unsigned int health{ 5 };
    short lvl = 1;
    unsigned int armor = 2;
private:
    bool isEnemy = true;
public:
    unsigned int GetDamage();
    unsigned int GetHealth();                                  // геттер
    void SetHealth(unsigned int health);                       // сеттер

    virtual void GetInfo();

    // Создать NPC нельзя, поэтому он виртуальный
    virtual void Create();

    void LvlUp();

    void Relaculate();

    virtual ~NPC();
};
