#include "Player.h"
#include <stdexcept>
#include <cctype>

Player::Player()
    : fleet{Ship(CARRIER), Ship(BATTLESHIP),
            Ship(CRUISER), Ship(SUBMARINE),
            Ship(DESTROYER)}
{
}


int Player::selectShip() const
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

        if (!(cin >> choice)) // Checks if user input is a number
        {
            cin.clear(); // Resets input error state
            cin.ignore(1000, '\n'); // Discards invalid input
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
            int index = choice - 1; // Converts selection into array index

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

Coordinate Player::selectCoord() const
{
    string position;

    // Repeats until user enters a valid coordinate
    while (true)
    {
        try
        {
            cout << "Enter a coordinate: ";
            cin >> position;

            // Constructs a Coordinate object using user input
            Coordinate selectedCoord(position);
            return selectedCoord;
        }
        catch (const invalid_argument& error)
        {
            cout << error.what() << endl; // Displays invalid coordinate message
        }
    }
}

char Player::selectOrientation() const
{
     char choice;

    // Repeats until user enters a valid orientation
    while (true)
    {
        cout << "Position (H/V): ";
        cin >> choice;

        choice = toupper(choice); // Converts lowercase input to uppercase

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

void Player::placeFleet()
{
    displayBoard();

     for (int i = 0; i < 5; i++)
    {
        int index = selectShip(); // Stores selected ship index

        // Repeats until ship placement is valid
        while (true)
        {
            Coordinate selectedCoord = selectCoord();
            char direction = selectOrientation();

            // Attempts to place the selected ship
            if (board.placeShip(fleet[index], selectedCoord, direction, index))
            {
                fleet[index].markPlaced(); // Marks ship as placed
                break;
            }

            cout << "Invalid placement! Try again." << endl;
        }

        board.displayBoard(); // Displays updated player board
    }
}

void Player::displayBoard() const
{
    board.displayBoard();
}

int Player::receiveAttack(Coordinate coord)
{

    int result = board.receiveAttack(coord);

    if (result >= 0 && result < 5)
    {
        fleet[result].takeHit();
        
        if (fleet[result].isSunk())
        {
            cout << fleet[result].getName()
                << " has been sunk!" << endl;
        }
    }

    return result; 
}

bool Player::allShipsSunk() const
{
    for(int i = 0; i < 5; i++)
    {
        if(!(fleet[i].isSunk()))
        {
            return false;
        }
    }

    return true;
}   