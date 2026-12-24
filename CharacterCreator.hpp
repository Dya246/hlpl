#pragma once
#include <memory>
#include "NPC.hpp"
using namespace std;

enum class PlayerClass { Warrior, Wizard, Paladin };

unique_ptr<NPC> CreateCharacter(PlayerClass type);
