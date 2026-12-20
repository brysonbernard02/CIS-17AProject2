#include "Game.h"

Game::Game(Player& human, Player& computer)
    : human(human), computer(computer)
{
}

void Game::play()
{
    human.placeFleet();
    computer.placeFleet();

    while (true)
    {
        cout << "\n========== ENEMY WATERS ==========\n";
        computer.displayBoard(true);

        cout << "\n=========== YOUR FLEET ===========\n";
        human.displayBoard();

        cout << "\nYour turn!\n";
        human.attack(computer);

        if (computer.allShipsSunk())
        {
            cout << "\nYou win!" << endl;
            break;
        }

        cout << "\nComputer's turn!\n";
        computer.attack(human);

        if (human.allShipsSunk())
        {
            cout << "\nYou lose!" << endl;
            break;
        }
    }
}