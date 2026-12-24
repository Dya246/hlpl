#pragma once
#include <memory>
#include "NPC.hpp"
using namespace std;

enum class PlayerClass { Warrior, Wizard, Paladin };

enum class GameState { CharacterCreation, MainMenu, Story, CharacterInfo, Exit };

unique_ptr<NPC> CreateCharacter(PlayerClass type);
