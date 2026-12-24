#pragma once
#include "IGameEventListener.hpp"

class GameLog : public IGameEventListener
{
public:
    void OnLvlUp(const std::string &name, int lvl) override;
    
};
