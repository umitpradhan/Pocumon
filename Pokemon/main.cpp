#include <iostream>
#include <string>
#include <limits>
#include "Player.hpp"
#include "ProfessorOak.hpp"
#include "PokemonType.hpp"
#include "Game.hpp"
using namespace std;












// class Player {
//     public:
//         string name;
//         int age;
//         Pokemon chosenPokemon;
//         PokemonType chosenPokemonType;

//     Player() {
//         name = "Ash Ketchum"; // Default name
//         age = 10; // Default age
//         chosenPokemon = Pokemon(); // Default Pokemon
//         chosenPokemonType = PokemonType::ELECTRIC; // Default type
//     }

//     Player(string _name, int _age, Pokemon _chosenPokemon, PokemonType _chosenPokemonType) {
//         name = _name;
//         age = _age;
//         chosenPokemon = _chosenPokemon;
//         chosenPokemonType = _chosenPokemonType;
//     }

//     void updatePlayerInfo(Player &player) {
//         cout << "Welcome to the world of Pokemon! Please enter your name: ";
//         getline(std::cin, player.name);
//         cout << "Player Name: " << player.name << endl;
//         cout << "Please enter your age: ";
//         getline(std::cin, std::to_string(player.age));
//         cout << "Player Age: " << player.age << endl;
//     }

//     void choosePokemon(int starterChoice) { 
//         chosenPokemonType = PokemonType::NORMAL; // Initialize with a default type        
//         switch (starterChoice) {
//             case 1:
//                 chosenPokemon = Pokemon("Bulbasaur", PokemonType::GRASS, 100);
//                 chosenPokemonType = PokemonType::GRASS;
//                 cout << "Professor Oak: " << name << " have chosen " << chosenPokemon.name << "!\nBulbasaur is a great choice for new trainers, Bulbasaur is always ready to grow on you!\nIt has a strong defense and can learn powerful Grass-type moves." << endl;
//             break;
//             case 2:
//                 chosenPokemon = Pokemon("Charmander", PokemonType::FIRE, 100);
//                 chosenPokemonType = PokemonType::FIRE;
//                 cout << "Professor Oak: " << name << " have chosen " << chosenPokemon.name << "!\nCharmander is a fiery choice for new trainers, Charmander is yours!\nIt has a strong attack and can learn powerful Fire-type moves." << endl;
//             break;
//             case 3:
//                 chosenPokemon = Pokemon("Squirtle", PokemonType::WATER, 100);
//                 chosenPokemonType = PokemonType::WATER;
//                 cout << "Professor Oak: " << name << " have chosen " << chosenPokemon.name << "!\nSquirtle is a cool choice for new trainers, it will keep you cool under pressure!\nIt has a strong defense and can learn powerful Water-type moves." << endl;
//             break;
//             default:
//                 chosenPokemon = Pokemon("Pikachu", PokemonType::ELECTRIC, 100);
//                 chosenPokemonType = PokemonType::ELECTRIC;
//                 cout << "Professor Oak: " << name << ": Hmm, that doesn't seem right. Let me choose for you… Just kidding! Let's go with " << chosenPokemon.name << ", the surprise guest!" << endl;
//                 /* Please restart the game and choose a valid starter Pokemon.*/
//             break;
//         }          
//         //cout << "Player " << name << " chose " << chosenPokemon.name << "!\n";     
//     }
    
//     void chooseHealingItem(int healingItemChoice) {
//         switch (healingItemChoice) {
//             case 1:
//                 cout << "Professor Oak: " << "Player " << name << " chose a Potion! A Potion is a basic healing item that can restore 20 HP to your Pokemon." << endl;
//                 break;
//             case 2:
//                 cout << "Professor Oak: " << "Player " << name << " chose a Super Potion! A Super Potion is a more powerful healing item that can restore 50 HP to your Pokemon." << endl;
//                 break;
//             case 3:
//                 cout << "Professor Oak: " << "Player " << name << " chose a Hyper Potion! A Hyper Potion is an even more powerful healing item that can restore 200 HP to your Pokemon." << endl;
//                 break;
//             case 4:
//                 cout << "Professor Oak: " << "Player " << name << " chose a Max Potion! A Max Potion is the most powerful healing item that can fully restore your Pokemon's HP." << endl;
//                 break;
//             default:
//                 cout << "Professor Oak: " << "Player " << name << ": Hmm, that doesn't seem right. Let me choose for you… Just kidding! Let's go with a Potion, it's always good to have some basic healing items on hand!" << endl;
//                 break;
//         }
//     }

//     void chooseBattleItem(int battleItemChoice) {
//         switch (battleItemChoice) {
//             case 1:
//                 cout << "Professor Oak: " << "Player " << name << " chose a Potion! A Potion is a basic healing item that can restore 20 HP to your Pokemon during battle." << endl;
//                 break;
//             case 2:
//                 cout << "Professor Oak: " << "Player " << name << " chose a Super Potion! A Super Potion is a more powerful healing item that can restore 50 HP to your Pokemon during battle." << endl;
//                 break;
//             case 3:
//                 cout << "Professor Oak: " << "Player " << name << " chose a Hyper Potion! A Hyper Potion is an even more powerful healing item that can restore 200 HP to your Pokemon during battle." << endl;
//                 break;
//             case 4:
//                 cout << "Professor Oak: " << "Player " << name << " chose a Max Potion! A Max Potion is the most powerful healing item that can fully restore your Pokemon's HP during battle." << endl;
//                 break;
//             default:
//                 cout << "Professor Oak: " << "Player " << name << ": Hmm, that doesn't seem right. Let me choose for you… Just kidding! Let's go with a Potion, it's always good to have some basic healing items on hand!" << endl;
//                 break;
//         }
//     }
// };

// class ProfessorOak {
//     public:
//         string name;
//         Player player;
    
//     ProfessorOak() {
//         name = "Professor Oak";
//     }
    
//     void greetPlayer(Player &player) {
//         // player.updatePlayerInfo(player);
//         cout << "Hello, " << player.name << "! Welcome to the world of Pokemon! I'm Professor Oak,\n" << endl;
//         Utility :: waitForEnter();
//         cout << "In this world, there are creatures called Pokemon that live in the wild. Some people, known as Pokemon Trainers, catch and train Pokemon to battle each other for sport.\n" << endl;
//         Utility :: waitForEnter();
//     }

//     void offerPokemonChoices(Player &player) {
//         cout << "As a new Pokemon Trainer, you will start your journey with one of three starter Pokemon: Bulbasaur, Charmander, or Squirtle. Each of these Pokemon has its own unique abilities and strengths.\n" << endl;
//         Utility ::  waitForEnter();
//         cout << "Bulbasaur is a Grass/Poison type Pokemon that has the ability to absorb sunlight and use it to power up its attacks.\nCharmander is a Fire type Pokemon that has the ability to breathe fire and can evolve into a powerful Charizard.\nSquirtle is a Water type Pokemon that has the ability to shoot water from its mouth and can evolve into a strong Blastoise.\n" << endl;
//         Utility :: waitForEnter();
//         cout << "Which starter Pokemon would you like to choose? (Enter 1 for Bulbasaur, 2 for Charmander, or 3 for Squirtle): "<< endl;
//         Utility ::  waitForEnter();

//         //Pokemon Choice
//         cout << player.name << ": Choose wisely...\n"; 
//         cout << "1. Charmander - The fire type. A real hothead!\n";
//         cout << "2. Bulbasaur - The grass type. Calm and collected!\n";
//         cout << "3. Squirtle - The water type. Cool as a cucumber!\n";
//         Utility :: waitForEnter(); 
//         int starterChoice; 
//         cout << name << ": So, which one will it be? Enter the number of your choice: "; 
//         getline(std::cin, std::to_string(starterChoice));  
//         player.choosePokemon(starterChoice);
//         Utility :: waitForEnter(); 
//     }

//     void offerHealingItemChoice(Player &player) {
//         cout << "Professor Oak: As a new Pokemon Trainer, you will also receive a healing item to help you on your journey." << endl;
//         Utility :: waitForEnter(); 
//         cout << "Which healing item would you like to choose? (Enter 1 for Potion, 2 for Super Potion, 3 for Hyper Potion, or 4 for Max Potion): " << endl;
//         Utility :: waitForEnter();

//         cout << name << ": Choose wisely...\n"; 
//         cout << "1. Potion\n"; 
//         cout << "2. Super Potion\n"; 
//         cout << "3. Hyper Potion\n"; 
//         cout << "4. Max Potion\n";
//         Utility :: waitForEnter();
//         int healingItemChoice;
//         cout << name << ": So, which one will it be? Enter the number of your choice: "; 
//         getline(std::cin, std::to_string(healingItemChoice));
//         player.chooseHealingItem(healingItemChoice);
//         Utility :: waitForEnter();
        
//     }

//     void offerBattleItemChoice(Player &player) {
//         cout << "Professor Oak: As a new Pokemon Trainer, you will also receive a battle item to help you on your journey." << endl;
//         Utility :: waitForEnter(); 
//         cout << "Which battle item would you like to choose? (Enter 1 for Potion, 2 for Super Potion, 3 for Hyper Potion, or 4 for Max Potion): " << endl;
//         Utility ::  waitForEnter();

//         cout << name << ": Choose wisely...\n"; 
//         cout << "1. Potion\n"; 
//         cout << "2. Super Potion\n"; 
//         cout << "3. Hyper Potion\n"; 
//         cout << "4. Max Potion\n"; 
//         int battleItemChoice;
//         cout << name << ": So, which one will it be? Enter the number of your choice: "; 
//         getline(std::cin, std::to_string(battleItemChoice));
//         player.chooseBattleItem(battleItemChoice);
//         Utility :: waitForEnter();
//     }

//     void giveAdvice(Player &player) {
//         cout << "Professor Oak: Now that you have your starter Pokemon, it's time to start your journey as a Pokemon Trainer! Remember to take good care of your Pokemon and have fun exploring the world of Pokemon!" << endl; 
//         Utility :: waitForEnter();
//     }

//     void explainMainQuest(Player &player) {
//         Utility :: clearConsole();
        
//         cout << "Professor Oak:        Oak-ay " << player.name << ", I am about to explain you about your upcoming grand adventure." << endl;
//         Utility :: waitForEnter();
//         cout << "Professor Oak:   You see, becoming a Pokémon Master is no easy feat. It takes courage, wisdom, and a bit of luck.\n";
//         Utility :: waitForEnter(); 
//         cout << "Professor Oak:  Your mission, should you choose to accept it (and trust me, you really don’t have a choice) is to collect all the Pokémon Badges and conquer the Pokémon League. \n";
//         Utility :: waitForEnter(); 
//         cout << player.name << ":   Wait... that sounds a lot like every other Pokémon game out there.\n"; 
//         Utility :: waitForEnter();
//         cout << "Professor Oak:  Shhh! Don't break the fourth wall " << player.name << "! This is serious business.\n"; 
//         Utility :: waitForEnter();
//         cout << "Professor Oak:  To achieve this, you’ll need to battle wild Pokémon, challenge gym leaders, and of course, keep your Pokémon healthy at the PokeCenter.\n";
//         Utility :: waitForEnter();
//         cout << "Professor Oak:   Along the way, you'll capture new Pokémon to strengthen your team. Just remember—there’s a limit to how many Pokémon you can carry, so choose wisely!\n";
//         Utility :: waitForEnter();
//         cout << player.name << ": Sounds like a walk in the park... right?\n";
//         Utility :: waitForEnter();
//         cout << "Professor Oak: Hah! That’s what they all say! But beware, young Trainer, the path to victory is fraught with challenges. And if you lose a battle... well, let’s just say you'll be starting from square one.\n";
//         Utility :: waitForEnter();
//         cout << "Professor Oak: So, what do you say? Are you ready to become the next Pokémon Champion?\n";
//         Utility :: waitForEnter();
//         cout << player.name << ": Ready as I’ll ever be, Professor!\n";
//         Utility :: waitForEnter();
//         cout << "Professor Oak: That’s the spirit! Now, your journey begins.\n";
//         Utility :: waitForEnter();
//         cout << "Professor Oak: But first... let's just pretend I didn't forget to set up the actual game loop... Ahem, onwards!\n";
//         Utility :: waitForEnter();
//     }
// };

// Function to handle the main game loop
// void gameLoop(Player &player) {
//   int choice;
//   bool keepPlaying = true;

//   while (keepPlaying) {
//     // Clear console before showing options
//     Utility :: clearConsole();

//     // Display options to the player
//     cout << "\nWhat would you like to do next, " << player.name << "?\n";
//     cout << "1. Battle Wild Pokémon\n";
//     cout << "2. Visit PokeCenter\n";
//     cout << "3. Challenge Gyms\n";
//     cout << "4. Enter Pokémon League\n";
//     cout << "5. Quit\n";
//     cout << "Enter your choice: ";
//     cin >> choice;

//     // Clear the newline character left in the buffer after cin >> choice
//     cin.ignore(numeric_limits<streamsize>::max(), '\n');


//     // Process the player's choice and display the corresponding message
//     switch (choice) {
//     case 1:
//       cout << "You look around... but all the wild Pokémon are on "
//             "vacation. Maybe try again later?\n";
//       break;
//     case 2:
//       cout << "You head to the PokeCenter, but Nurse Joy is out on a coffee "
//             "break. Guess your Pokémon will have to tough it out for now!\n";
//       break;
//     case 3:
//       cout << "You march up to the Gym, but it's closed for renovations. "
//             "Seems like even Gym Leaders need a break!\n";
//       break;
//     case 4:
//       cout << "You boldly step towards the Pokémon League... but the "
//             "gatekeeper laughs and says, 'Maybe next time, champ!'\n";
//       break;
//     case 5:
//       cout << "You try to quit, but Professor Oak's voice echoes: "
//             "'There's no quitting in Pokémon training!'\n";

//       cout << "Are you sure you want to quit? (y/n): ";
      
//       char quitChoice;
//       cin >> quitChoice;
//       if (quitChoice == 'y' || quitChoice == 'Y') {
//         keepPlaying = false;
//       }
//       break;
//     default:
//       cout << "That's not a valid choice. Try again!\n";
//       break;
//     }

//     // Wait for Enter key before the screen is cleared and the menu is shown
//     // again
//     Utility :: waitForEnter();
//   }

//   cout << "Goodbye, " << player.name << "! Thanks for playing!\n";
// }

int main() {
        ProfessorOak professorOak;
        Player player("Ash", 10, Pokemon(), PokemonType::ELECTRIC); // Default player with default Pokemon
        Pokemon buddyPokemon;
        
        player.updatePlayerInfo(player);
        professorOak.greetPlayer(player);
        professorOak.offerPokemonChoices(player); 

        // Explain the main quest
        professorOak.explainMainQuest(player);
        
        // Start the main game loop
        Game game;
        game.Run(player);

    return 0;
}



