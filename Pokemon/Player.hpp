#pragma once
// #include <iostream>
// #include <string>
#include "Pokemon.hpp"
using namespace std;

class Player {
    public:
        string name;
        int age;
        Pokemon chosenPokemon;
        PokemonType chosenPokemonType;

        Player();
        Player(string _name, int _age, Pokemon _chosenPokemon, PokemonType _chosenPokemonType);
         void updatePlayerInfo(Player &player);
         void choosePokemon(int starterChoice);
         void chooseHealingItem(int healingItemChoice);
         void chooseBattleItem(int battleItemChoice);
};  