#include "HumanPlayer.h"
#include "ComputerPlayer.h"
#include <cstdlib>
#include <ctime>

int main()
{
    srand(static_cast<unsigned>(time(nullptr)));

    HumanPlayer human;
    ComputerPlayer computer;

    // Place both fleets
    human.placeFleet();
    computer.placeFleet();

    // Main game loop
    while (true)
    {
        cout << "\n========== ENEMY WATERS ==========\n";
        computer.displayBoard(true);

        cout << "\n=========== YOUR FLEET ===========\n";
        human.displayBoard();

        // Human's turn
        cout << "\nYour turn!\n";
        human.attack(computer);

        // Checks if human won
        if (computer.allShipsSunk())
        {
            cout << "\nYou win!" << endl;
            break;
        }

        // Computer's turn
        cout << "\nComputer's turn!\n";
        computer.attack(human);

        // Checks if computer won
        if (human.allShipsSunk())
        {
            cout << "\nYou lose!" << endl;
            break;
        }
    }

    return 0;
}