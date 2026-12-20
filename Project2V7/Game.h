#ifndef GAME_H
#define GAME_H

#include "Player.h"

class Game
{
private:
    Player& human;
    Player& computer;

public:
    Game(Player& human, Player& computer);
    void play();
};

#endif