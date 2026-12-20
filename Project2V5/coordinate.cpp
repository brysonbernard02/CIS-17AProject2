/**
 * @file Coordinate.cpp
 * @author Bryson Bernard
 * @brief Implementation of the Coordinate class.
 */

#include "Coordinate.h"
#include <iostream>
#include <stdexcept>
#include <string>
#include <cctype>
using namespace std;

Coordinate::Coordinate(string position)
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

    // Converts column letter into corresponding array index
    col = toupper(position.front()) - 'A';

    // Converts row number into corresponding array index
    row = stoi(position.substr(1)) - 1;

    // Checks if row and column are within board boundaries
    if (row < 0 || row > 9 || col < 0 || col > 9)
        throw invalid_argument("Invalid coordinate!");
}

// Overloaded constructor accepting row and column indices
Coordinate::Coordinate(int row, int col)
{
    // Validates board boundaries
    if (row < 0 || row > 9 || col < 0 || col > 9)
        throw invalid_argument("Invalid coordinate!");

    this->row = row;
    this->col = col;
}

int Coordinate::getCol() const
{
    return col;
}

int Coordinate::getRow() const
{
    return row;
}