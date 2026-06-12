#pragma once

#include "Player.hpp"

class Game
{
public:
    void Run(Player& player);

private:
    void ShowMenu(Player& player);
};