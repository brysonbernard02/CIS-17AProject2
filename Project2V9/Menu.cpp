/** @file Menu.cpp @author Bryson Bernard @brief Displays menu options and starts fresh games or shows stored results. */

#include "Menu.h"
#include "HumanPlayer.h"
#include "ComputerPlayer.h"
#include "Game.h"
#include "GameHistory.h"
#include <iostream>
#include <limits>
using namespace std;

void Menu::displayMenu() const
{
    cout << "\n================================\n";
    cout << "          BATTLESHIP\n";
    cout << "================================\n";

    cout << "[1] New Game\n";
    cout << "[2] Game History\n";
    cout << "[3] Game Statistics\n";
    cout << "[4] How to Play\n";
    cout << "[5] Exit\n";
}

int Menu::getChoice() const
{
    int choice;

    while (true)
    {
        cout << "\nEnter your choice: ";

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Please enter a number." << endl;
        continue;
    }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice < 1 || choice > 5)
        {
            cout << "Invalid selection. Try again." << endl;
            continue;
        }

        return choice;
    }
}

void Menu::startGame() const
{
    HumanPlayer human;
    ComputerPlayer computer;

    Game game(human, computer);

    game.play();
}

void Menu::viewHistory() const
{
    GameHistory history;

    history.displayHistory();
}

void Menu::displayInstructions() const
{
    cout << "\n========== HOW TO PLAY ==========\n";

    cout << "\nOBJECTIVE\n";
    cout << "Destroy the enemy fleet before your own fleet is destroyed.\n";

    cout << "\nSHIP PLACEMENT\n";
    cout << "Place all five ships on a 10x10 board.\n";
    cout << "Enter a coordinate such as A1 or J10.\n";
    cout << "Enter H for horizontal or V for vertical placement.\n";
    cout << "Ships cannot overlap or extend beyond the board.\n";

    cout << "\nYOUR FLEET\n";
    cout << "Carrier:    5 spaces\n";
    cout << "Battleship: 4 spaces\n";
    cout << "Cruiser:    3 spaces\n";
    cout << "Submarine:  3 spaces\n";
    cout << "Destroyer:  2 spaces\n";

    cout << "\nCOMBAT\n";
    cout << "You and the computer take turns attacking.\n";
    cout << "Enter a coordinate to attack enemy waters.\n";
    cout << "You cannot attack the same coordinate twice.\n";

    cout << "\nBOARD SYMBOLS\n";
    cout << "~ = Unattacked water or hidden enemy ship\n";
    cout << "O = Your ship\n";
    cout << "H = Hit\n";
    cout << "X = Miss\n";

    cout << "\nVICTORY\n";
    cout << "Sink all five enemy ships to win.\n";
    cout << "Your performance is saved after each completed game.\n";
}

void Menu::run()
{
    bool running = true;

    while (running)
    {
        displayMenu();

        int choice = getChoice();

        switch (choice)
        {
            case 1:
                startGame();
                break;

            case 2:
                viewHistory();
                break;

            case 3:
            {
                GameHistory history;
                history.displaySummary();
                break;
            }

            case 4:
                displayInstructions();
                break;

            case 5:
                cout << "\nThanks for playing Battleship!" << endl;
                running = false;
                break;
        }
    }
}
