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
 * @details Converts user input into valid row and column array indices.
 */
class Coordinate
{
    private:
        int col; ///< Column index of the board (0-9)
        int row; ///< Row index of the board (0-9)

    public:

        /**
         * @brief Converts and validates a board coordinate.
         * @param input User-entered coordinate (e.g., A5 or J10).
         * @throws std::invalid_argument If the coordinate is invalid.
         */
        Coordinate(string input);

        /**
         * @brief Constructs a coordinate using row and column indices.
         * @param row Row index (0-9).
         * @param col Column index (0-9).
         * @throws std::invalid_argument If either index is out of bounds.
         */
        Coordinate(int row, int col);

        /**
         * @brief Retrieves the column index.
         * @return Column index of the coordinate.
         */
        int getCol() const;

        /**
         * @brief Retrieves the row index.
         * @return Row index of the coordinate.
         */
        int getRow() const;
};

#endif