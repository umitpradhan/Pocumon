#include <iostream>
#include <string>
#include "ProfessorOak.hpp"
// #include "Player.hpp"
// #include "Pokemon.hpp"
// #include "PokemonType.hpp"
#include "Utility.hpp"
using namespace std;
   
    
    ProfessorOak::ProfessorOak() {
        name = "Professor Oak";
    }
    
    void ProfessorOak::greetPlayer(Player &player) {
        // player.updatePlayerInfo(player);
        cout << "Hello, " << player.name << "! Welcome to the world of Pokemon! I'm Professor Oak,\n" << endl;
        Utility :: waitForEnter();
        cout << "In this world, there are creatures called Pokemon that live in the wild. Some people, known as Pokemon Trainers, catch and train Pokemon to battle each other for sport.\n" << endl;
        Utility :: waitForEnter();
    }

    void ProfessorOak::offerPokemonChoices(Player &player) {
        cout << "As a new Pokemon Trainer, you will start your journey with one of three starter Pokemon: Bulbasaur, Charmander, or Squirtle. Each of these Pokemon has its own unique abilities and strengths.\n" << endl;
        Utility ::  waitForEnter();
        cout << "Bulbasaur is a Grass/Poison type Pokemon that has the ability to absorb sunlight and use it to power up its attacks.\nCharmander is a Fire type Pokemon that has the ability to breathe fire and can evolve into a powerful Charizard.\nSquirtle is a Water type Pokemon that has the ability to shoot water from its mouth and can evolve into a strong Blastoise.\n" << endl;
        Utility :: waitForEnter();
        cout << "Which starter Pokemon would you like to choose? (Enter 1 for Bulbasaur, 2 for Charmander, or 3 for Squirtle): "<< endl;
        Utility ::  waitForEnter();

        //Pokemon Choice
        cout << player.name << ": Choose wisely...\n"; 
        cout << "1. Charmander - The fire type. A real hothead!\n";
        cout << "2. Bulbasaur - The grass type. Calm and collected!\n";
        cout << "3. Squirtle - The water type. Cool as a cucumber!\n";
        Utility :: waitForEnter(); 
        int starterChoice; 
        cout << name << ": So, which one will it be? Enter the number of your choice: "; 
        string starterChoiceInput;
        getline(std::cin, starterChoiceInput);
        if (!starterChoiceInput.empty()) {
            starterChoice = stoi(starterChoiceInput);
        }
        player.choosePokemon(starterChoice);
        Utility :: waitForEnter(); 
    }

    void ProfessorOak::offerHealingItemChoice(Player &player) {
        cout << "Professor Oak: As a new Pokemon Trainer, you will also receive a healing item to help you on your journey." << endl;
        Utility :: waitForEnter(); 
        cout << "Which healing item would you like to choose? (Enter 1 for Potion, 2 for Super Potion, 3 for Hyper Potion, or 4 for Max Potion): " << endl;
        Utility :: waitForEnter();

        cout << name << ": Choose wisely...\n"; 
        cout << "1. Potion\n"; 
        cout << "2. Super Potion\n"; 
        cout << "3. Hyper Potion\n"; 
        cout << "4. Max Potion\n";
        Utility :: waitForEnter();
        int healingItemChoice;
        cout << name << ": So, which one will it be? Enter the number of your choice: "; 
        string healingItemChoiceInput;
        getline(std::cin, healingItemChoiceInput);
        if (!healingItemChoiceInput.empty()) {
            healingItemChoice = stoi(healingItemChoiceInput);
        }
        player.chooseHealingItem(healingItemChoice);
        Utility :: waitForEnter();
        
    }

    void ProfessorOak::offerBattleItemChoice(Player &player) {
        cout << "Professor Oak: As a new Pokemon Trainer, you will also receive a battle item to help you on your journey." << endl;
        Utility :: waitForEnter(); 
        cout << "Which battle item would you like to choose? (Enter 1 for Potion, 2 for Super Potion, 3 for Hyper Potion, or 4 for Max Potion): " << endl;
        Utility ::  waitForEnter();

        cout << name << ": Choose wisely...\n"; 
        cout << "1. Potion\n"; 
        cout << "2. Super Potion\n"; 
        cout << "3. Hyper Potion\n"; 
        cout << "4. Max Potion\n"; 
        int battleItemChoice;
        cout << name << ": So, which one will it be? Enter the number of your choice: "; 
        string battleItemChoiceInput;
        getline(std::cin, battleItemChoiceInput);
        if (!battleItemChoiceInput.empty()) {
            battleItemChoice = stoi(battleItemChoiceInput);
        }
        player.chooseBattleItem(battleItemChoice);
        Utility :: waitForEnter();
    }

    void ProfessorOak::giveAdvice(Player &player) {
        cout << "Professor Oak: Now that you have your starter Pokemon, it's time to start your journey as a Pokemon Trainer! Remember to take good care of your Pokemon and have fun exploring the world of Pokemon!" << endl; 
        Utility :: waitForEnter();
    }

    void ProfessorOak::explainMainQuest(Player &player) {
        Utility :: clearConsole();
        
        cout << "Professor Oak:        Oak-ay " << player.name << ", I am about to explain you about your upcoming grand adventure." << endl;
        Utility :: waitForEnter();
        cout << "Professor Oak:   You see, becoming a Pokémon Master is no easy feat. It takes courage, wisdom, and a bit of luck.\n";
        Utility :: waitForEnter(); 
        cout << "Professor Oak:  Your mission, should you choose to accept it (and trust me, you really don’t have a choice) is to collect all the Pokémon Badges and conquer the Pokémon League. \n";
        Utility :: waitForEnter(); 
        cout << player.name << ":   Wait... that sounds a lot like every other Pokémon game out there.\n"; 
        Utility :: waitForEnter();
        cout << "Professor Oak:  Shhh! Don't break the fourth wall " << player.name << "! This is serious business.\n"; 
        Utility :: waitForEnter();
        cout << "Professor Oak:  To achieve this, you’ll need to battle wild Pokémon, challenge gym leaders, and of course, keep your Pokémon healthy at the PokeCenter.\n";
        Utility :: waitForEnter();
        cout << "Professor Oak:   Along the way, you'll capture new Pokémon to strengthen your team. Just remember—there’s a limit to how many Pokémon you can carry, so choose wisely!\n";
        Utility :: waitForEnter();
        cout << player.name << ": Sounds like a walk in the park... right?\n";
        Utility :: waitForEnter();
        cout << "Professor Oak: Hah! That’s what they all say! But beware, young Trainer, the path to victory is fraught with challenges. And if you lose a battle... well, let’s just say you'll be starting from square one.\n";
        Utility :: waitForEnter();
        cout << "Professor Oak: So, what do you say? Are you ready to become the next Pokémon Champion?\n";
        Utility :: waitForEnter();
        cout << player.name << ": Ready as I’ll ever be, Professor!\n";
        Utility :: waitForEnter();
        cout << "Professor Oak: That’s the spirit! Now, your journey begins.\n";
        Utility :: waitForEnter();
        cout << "Professor Oak: But first... let's just pretend I didn't forget to set up the actual game loop... Ahem, onwards!\n";
        Utility :: waitForEnter();
    }
