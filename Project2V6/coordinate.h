/**
 * @file Coordinate.h
 * @author Bryson Bernard
 * @brief Class specification for Battleship board coordinates.
 */

#ifndef COORDINATE_H
#define COORDINATE_H

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

/**
 * @brief Represents a coordinate on the Battleship game board.
 */
class Coordinate
{
private:
    int col; ///< Column index (0-9)
    int row; ///< Row index (0-9)

public:
    Coordinate(string input);
    Coordinate(int row, int col);

    int getCol() const;
    int getRow() const;

    // Overloaded operators
    bool operator==(const Coordinate& other) const;
    bool operator!=(const Coordinate& other) const;

    // Friend function for displaying coordinates
    friend ostream& operator<<(ostream& out, const Coordinate& coord);
};

#endif