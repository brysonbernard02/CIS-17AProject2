#include "HumanPlayer.h"
#include "ComputerPlayer.h"
#include "Game.h"
#include <cstdlib>
#include <ctime>

int main()
{
    srand(static_cast<unsigned>(time(nullptr)));

    HumanPlayer human;
    ComputerPlayer computer;

    Game game(human, computer);

    game.play();

    return 0;
}