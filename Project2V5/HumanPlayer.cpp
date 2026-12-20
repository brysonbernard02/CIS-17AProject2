#include "HumanPlayer.h"
#include <stdexcept>
#include <cctype>

int HumanPlayer::selectShip() const
{
    int choice;

    while (true)
    {
        cout << "Select a ship: " << endl;

        // Displays available ships and their sizes
        for (int i = 0; i < 5; i++)
        {
            if (fleet[i].isPlaced())
            {
                continue; // Skips ships that have already been placed
            }
            else
            {
                cout << "[" << i + 1 << "] " << fleet[i].getName()
                     << " " << string(fleet[i].getSize(), 'O') << endl;
            }
        }

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Please enter a number." << endl;
            continue;
        }

        // Checks if selection is within the valid range
        if (choice < 1 || choice > 5)
        {
            cout << "Invalid number." << endl;
            continue;
        }
        else
        {
            int index = choice - 1;

            // Prevents duplicate ship selections
            if (fleet[index].isPlaced())
            {
                cout << "You've already placed that ship!";
                continue;
            }

            return index;
        }
    }
}

Coordinate HumanPlayer::selectCoord() const
{
    string position;

    // Repeats until user enters a valid coordinate
    while (true)
    {
        try
        {
            cout << "Enter a coordinate: ";
            cin >> position;

            Coordinate selectedCoord(position);
            return selectedCoord;
        }
        catch (const invalid_argument& error)
        {
            cout << error.what() << endl;
        }
    }
}

char HumanPlayer::selectOrientation() const
{
    char choice;

    // Repeats until user enters a valid orientation
    while (true)
    {
        cout << "Position (H/V): ";
        cin >> choice;

        choice = toupper(choice);

        if (choice == 'H' || choice == 'V')
        {
            return choice;
        }
        else
        {
            cout << "Invalid Direction!" << endl;
        }
    }
}

void HumanPlayer::placeFleet()
{
    displayBoard();

    for (int i = 0; i < 5; i++)
    {
        int index = selectShip();

        // Repeats until ship placement is valid
        while (true)
        {
            Coordinate selectedCoord = selectCoord();
            char direction = selectOrientation();

            // Attempts to place the selected ship
            if (board.placeShip(fleet[index], selectedCoord, direction, index))
            {
                fleet[index].markPlaced();
                break;
            }

            cout << "Invalid placement! Try again." << endl;
        }

        board.displayBoard();
    }
}

Coordinate HumanPlayer::selectAttack() const
{
    cout << "Select a coordinate to attack." << endl;

    return selectCoord();
}