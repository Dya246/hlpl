#include "Player.hpp"

void Player::Create(unique_ptr<NPC> character)
{
    currentCharacter = move(character);
}

NPC* Player::GetCharacter()
{
    return currentCharacter.get();
}
