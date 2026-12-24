#pragma once
#include "IGameEventListener.hpp"
#include <vector>

class GameEvents
{
private:
    std::vector<IGameEventListener *> listeners;

public:
    void Subscribe(IGameEventListener& listener);
    void NotifyLvlUp(const std::string& name, int lvl);
};
