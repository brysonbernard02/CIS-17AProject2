#include "HumanPlayer.h"
#include "ComputerPlayer.h"
#include <cstdlib>
#include <ctime>

int main()
{
    srand(static_cast<unsigned>(time(nullptr)));

    HumanPlayer human;
    ComputerPlayer computer;

    human.placeFleet();
    computer.placeFleet();

    cout << "\nComputer's Board:\n";
    computer.displayBoard();

    return 0;
}