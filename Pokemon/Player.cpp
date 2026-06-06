#include <iostream>
#include <string>
#include <Player.hpp>
// #include <Pokemon.hpp>
using namespace std;

// class Player {
//     public:
//         string name;
//         int age;
//         Pokemon chosenPokemon;
//         PokemonType chosenPokemonType;

    Player:: Player() {
        name = "Ash Ketchum"; // Default name
        age = 10; // Default age
        chosenPokemon = Pokemon(); // Default Pokemon
        chosenPokemonType = PokemonType::ELECTRIC; // Default type
    }

    Player:: Player(string _name, int _age, Pokemon _chosenPokemon, PokemonType _chosenPokemonType) {
        name = _name;
        age = _age;
        chosenPokemon = _chosenPokemon;
        chosenPokemonType = _chosenPokemonType;
    }

    void Player::updatePlayerInfo(Player &player) {
        cout << "Welcome to the world of Pokemon! Please enter your name: ";
        getline(std::cin, player.name);
        cout << "Player Name: " << player.name << endl;
        cout << "Please enter your age: ";
        getline(std::cin, std::to_string(player.age));
        cout << "Player Age: " << player.age << endl;
    }

    void Player::choosePokemon(int starterChoice) { 
        chosenPokemonType = PokemonType::NORMAL; // Initialize with a default type        
        switch (starterChoice) {
            case 1:
                chosenPokemon = Pokemon("Bulbasaur", PokemonType::GRASS, 100);
                chosenPokemonType = PokemonType::GRASS;
                cout << "Professor Oak: " << name << " have chosen " << chosenPokemon.name << "!\nBulbasaur is a great choice for new trainers, Bulbasaur is always ready to grow on you!\nIt has a strong defense and can learn powerful Grass-type moves." << endl;
            break;
            case 2:
                chosenPokemon = Pokemon("Charmander", PokemonType::FIRE, 100);
                chosenPokemonType = PokemonType::FIRE;
                cout << "Professor Oak: " << name << " have chosen " << chosenPokemon.name << "!\nCharmander is a fiery choice for new trainers, Charmander is yours!\nIt has a strong attack and can learn powerful Fire-type moves." << endl;
            break;
            case 3:
                chosenPokemon = Pokemon("Squirtle", PokemonType::WATER, 100);
                chosenPokemonType = PokemonType::WATER;
                cout << "Professor Oak: " << name << " have chosen " << chosenPokemon.name << "!\nSquirtle is a cool choice for new trainers, it will keep you cool under pressure!\nIt has a strong defense and can learn powerful Water-type moves." << endl;
            break;
            default:
                chosenPokemon = Pokemon("Pikachu", PokemonType::ELECTRIC, 100);
                chosenPokemonType = PokemonType::ELECTRIC;
                cout << "Professor Oak: " << name << ": Hmm, that doesn't seem right. Let me choose for you… Just kidding! Let's go with " << chosenPokemon.name << ", the surprise guest!" << endl;
                /* Please restart the game and choose a valid starter Pokemon.*/
            break;
        }          
        //cout << "Player " << name << " chose " << chosenPokemon.name << "!\n";     
    }
    
    void Player:: chooseHealingItem(int healingItemChoice) {
        switch (healingItemChoice) {
            case 1:
                cout << "Professor Oak: " << "Player " << name << " chose a Potion! A Potion is a basic healing item that can restore 20 HP to your Pokemon." << endl;
                break;
            case 2:
                cout << "Professor Oak: " << "Player " << name << " chose a Super Potion! A Super Potion is a more powerful healing item that can restore 50 HP to your Pokemon." << endl;
                break;
            case 3:
                cout << "Professor Oak: " << "Player " << name << " chose a Hyper Potion! A Hyper Potion is an even more powerful healing item that can restore 200 HP to your Pokemon." << endl;
                break;
            case 4:
                cout << "Professor Oak: " << "Player " << name << " chose a Max Potion! A Max Potion is the most powerful healing item that can fully restore your Pokemon's HP." << endl;
                break;
            default:
                cout << "Professor Oak: " << "Player " << name << ": Hmm, that doesn't seem right. Let me choose for you… Just kidding! Let's go with a Potion, it's always good to have some basic healing items on hand!" << endl;
                break;
        }
    }

    void Player:: chooseBattleItem(int battleItemChoice) {
        switch (battleItemChoice) {
            case 1:
                cout << "Professor Oak: " << "Player " << name << " chose a Potion! A Potion is a basic healing item that can restore 20 HP to your Pokemon during battle." << endl;
                break;
            case 2:
                cout << "Professor Oak: " << "Player " << name << " chose a Super Potion! A Super Potion is a more powerful healing item that can restore 50 HP to your Pokemon during battle." << endl;
                break;
            case 3:
                cout << "Professor Oak: " << "Player " << name << " chose a Hyper Potion! A Hyper Potion is an even more powerful healing item that can restore 200 HP to your Pokemon during battle." << endl;
                break;
            case 4:
                cout << "Professor Oak: " << "Player " << name << " chose a Max Potion! A Max Potion is the most powerful healing item that can fully restore your Pokemon's HP during battle." << endl;
                break;
            default:
                cout << "Professor Oak: " << "Player " << name << ": Hmm, that doesn't seem right. Let me choose for you… Just kidding! Let's go with a Potion, it's always good to have some basic healing items on hand!" << endl;
                break;
        }
    }
