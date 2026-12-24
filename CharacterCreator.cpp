#include "CharacterCreator.hpp"
#include "Warrior.hpp"
#include "Wizard.hpp"
#include "Paladin.hpp"

unique_ptr<NPC> CreateCharacter(PlayerClass type)
{
    switch (type)
    {
    case PlayerClass::Warrior:
        return make_unique<Warrior>();
    case PlayerClass::Wizard:
        return make_unique<Wizard>();
    case PlayerClass::Paladin:
        return make_unique<Paladin>();
    }
    return nullptr;
}
