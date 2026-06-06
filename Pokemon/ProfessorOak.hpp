#include <iostream>
#include <string>
#include <limits>
#include <Player.hpp>
using namespace std;

class ProfessorOak {
    public:
        string name;
        Player player;
    
    ProfessorOak();
    
    void greetPlayer(Player &player);

    void offerPokemonChoices(Player &player); 

    void offerHealingItemChoice(Player &player);

    void offerBattleItemChoice(Player &player); 

    void giveAdvice(Player &player); 

    void explainMainQuest(Player &player); 
};