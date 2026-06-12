#pragma once
// #include <string>
// #include <iostream>
#include "PokemonType.hpp"
using namespace std;


class Pokemon{
    public:
        string name;
        PokemonType type;
        int level;
        int hp;
        int attack;
        int defense;
        int speed;
    
        Pokemon();
    
        Pokemon(string _name, PokemonType _type, int _level) ;
    
        Pokemon(string _name, PokemonType _type, int _level, int _hp, int _attack, int _defense, int _speed) ;
    
        // Copy constructor
        Pokemon(const Pokemon &other); 

        // Destructor
        ~Pokemon(); 
            // Destructor message removed
        
        void displayInfo(); 
        
        void attackPokemon(Pokemon &target);
};