/**
 * @file Coordinate.cpp
 * @author Bryson Bernard
 * @brief Implementation of the Coordinate class.
 */

#include "coordinate.h"
#include <iostream>
using namespace std;
#include <stdexcept>
#include <string>
#include <cctype>

Coordinate::Coordinate(string position) // Parameterized constructor for Coordinate class
{
    // Checks if coordinate is 2 or 3 characters long
    if (position.length() < 2 || position.length() > 3)
        throw invalid_argument("Invalid coordinate length.");

    // Checks that every character after the first letter is a digit
    for (int i = 1; i < position.length(); i++)
    {
        if (!isdigit(position[i]))
            throw invalid_argument("Invalid coordinate!");
    }

    // Converts column letter to uppercase and corresponding array index
    col = toupper(position.front()) - 65;

    // Converts row number into corresponding array index
    row = stoi(position.substr(1)) - 1;

    // Checks if row and column are within board boundaries
    if (row < 0 || row > 9 || col < 0 || col > 9)
        throw invalid_argument("Invalid coordinate!");
}

int Coordinate::getCol() const // Returns column index
{
    return col;
}

int Coordinate::getRow() const // Returns row index
{
    return row;
}