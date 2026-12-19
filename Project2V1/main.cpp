/**
 * @file main.cpp
 * @author Bryson Bernard
 * @brief Main program for Battleship Version 1.
 * @details Handles ship selection, coordinate selection,
 * orientation selection, input validation, and fleet placement.
 */

#include <iostream>
#include <iomanip>
#include <string>
#include "Board.h"
#include "Ship.h"
#include "Coordinate.h"
#include <cctype>
using namespace std;

/**
 * @brief Prompts user to select an available ship.
 * @param fleet Array containing the player's five ships.
 * @return Array index of the selected ship.
 */
int selectShip(const Ship fleet[]);

/**
 * @brief Prompts user to select a position on the board.
 * @return A valid Coordinate object containing column and row indices.
 */
Coordinate selectCoord();

/**
 * @brief Prompts user to select a ship orientation.
 * @return H for horizontal or V for vertical.
 */
char selectOrientation();

Board playerBoard; ///< Stores the current state of the player's board.

/**
 * @brief Initializes the player's fleet and manages ship placement.
 * @details Allows the player to select and place all five ships,
 * displaying the updated board after each successful placement.
 * @return 0 upon successful program completion.
 */
int main()
{
    // Initializes an array of five Ship objects
    Ship fleet[5] = {   Ship(CARRIER), Ship(BATTLESHIP),
                        Ship(CRUISER), Ship(SUBMARINE),
                        Ship(DESTROYER)                 };

    playerBoard.displayBoard(); // Displays initial player board

    // Repeats until all five ships have been placed
    for (int i = 0; i < 5; i++)
    {
        int index = selectShip(fleet); // Stores selected ship index

        // Repeats until ship placement is valid
        while (true)
        {
            Coordinate selectedCoord = selectCoord();
            char direction = selectOrientation();

            // Attempts to place the selected ship
            if (playerBoard.placeShip(fleet[index], selectedCoord, direction))
            {
                fleet[index].markPlaced(); // Marks ship as placed
                break;
            }

            cout << "Invalid placement! Try again." << endl;
        }

        playerBoard.displayBoard(); // Displays updated player board
    }

    return 0;
}


int selectShip(const Ship fleet[]) // Prompts user to select a ship and returns a valid ship index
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


Coordinate selectCoord()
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


char selectOrientation()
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