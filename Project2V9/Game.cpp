/** @file Game.cpp @author Bryson Bernard @brief Coordinates one match using two externally owned players. */

#include "Game.h"

Game::Game(Player& human, Player& computer)
    : human(human), computer(computer)
{
}

void Game::play()
{
    bool playerWon = false;

    cout << "Enter your name: ";
    getline(cin, playerName);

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
            playerWon = true;
            break;
        }

        cout << "\nComputer's turn!\n";
        computer.attack(human);

        if (human.allShipsSunk())
        {
            cout << "\nYou lose!" << endl;
            playerWon = false;
            break;
        }
    }

    cout << "\n========== YOUR STATISTICS ==========\n";
    human.displayStats();

    cout << "\n========== COMPUTER STATISTICS ==========\n";
    computer.displayStats();

    // Creates a record of the completed game
    GameRecord record(
        playerName,
        playerWon,
        human.getShotsFired(),
        human.getHits(),
        human.getMisses(),
        human.getShipsSunk()
    );

    // Saves and displays the game record
    history.saveRecord(record);
    history.displayLatestRecord();
}
