#include <iostream>
#include <string>
#include <Pokemon.hpp>
using namespace std;


    // public:
    //     Pokemon ::string name;
    //     PokemonType type;
    //     int level;
    //     int hp;
    //     int attack;
    //     int defense;
    //     int speed;
    
        Pokemon :: Pokemon(){
            name = "Pikachu";// Default Pokemon
            type = PokemonType::ELECTRIC;// Default type
            level = 1;// Default level
            hp = 100; // Default HP
            attack = 50; // Default Attack
            defense = 50; // Default Defense
            speed = 50; // Default Speed
        }
    
        Pokemon :: Pokemon(string _name, PokemonType _type, int _level) {
            name = _name;
            type = _type;
            level = _level;
            hp = 100; // Default HP
            attack = 50; // Default Attack
            defense = 50; // Default Defense
            speed = 50; // Default Speed
        }
    
        Pokemon :: Pokemon(string _name, PokemonType _type, int _level, int _hp, int _attack, int _defense, int _speed) {
            name = _name;
            type = _type;
            level = _level;
            hp = _hp;
            attack = _attack;
            defense = _defense;
            speed = _speed;
        }
    
        // Copy constructor
        Pokemon :: Pokemon(const Pokemon &other) {
            name = other.name;
            type = other.type;
            hp = other.hp;
            attack = other.attack;
            defense = other.defense;
            speed = other.speed;
        }

        // Destructor
        Pokemon :: ~Pokemon() {
            // Destructor message removed
        }

        void Pokemon :: displayInfo() {
            cout << "Name: " << name << endl;
            cout << "Type: " << static_cast<int>(type) << endl; // Displaying the type as an integer for simplicity
            // cout << "Type: " << type << endl;
            cout << "Level: " << level << endl;
            cout << "HP: " << hp << endl;
            cout << "Attack: " << attack << endl;
            cout << "Defense: " << defense << endl;
            cout << "Speed: " << speed << endl;
        }
        
        void Pokemon :: attackPokemon(Pokemon &target) {
            int damage = attack - target.defense;
            if (damage < 0) {
                damage = 0; // Ensure that damage cannot be negative
            }
            target.hp -= damage;
            cout << name << " attacks " << target.name << " for " << damage << " damage!" << endl;
            if (target.hp <= 0) {
                target.hp = 0; // Ensure HP does not go below 0
                cout << target.name << " has fainted!" << endl;
            }
        }
