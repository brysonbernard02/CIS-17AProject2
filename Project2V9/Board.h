/** @file Board.h @author Bryson Bernard @brief Manages a 10 by 10 board, ship placement and incoming attacks. */

#ifndef BOARD_H
#define BOARD_H
#include "Ship.h"
#include "Coordinate.h"
#include "Grid.h"
using namespace std;

/** @brief Represents the Battleship board and the ship occupying each cell. */
class Board
{
    private:
        static const int SIZE = 10; ///< Board dimension.
        Grid<char> gameBoard; ///< Visible board symbols.
        Grid<int> shipIndex; ///< Fleet index per square, or -1 for water.

        /** @brief Validates placement.
         * @param ship Ship to place.
         * @param coord Starting cell.
         * @param ori H or V.
         * @return True when in bounds and not overlapping. */
        bool canPlaceShip(Ship ship, Coordinate coord, char ori) const;

    public:

        /** @brief Initializes every cell as water with no occupying ship. */
        Board();
        /** @brief Copies both board grids independently. @param other Board to copy. */
        Board(const Board& other);

        /** @brief Prints board labels and cell states. @param hideShips True to conceal unhit ships. */
        void displayBoard(bool hideShips = false) const;

        /** @brief Places a ship after validation.
         * @param ship Ship to place.
         * @param coord Starting cell.
         * @param ori H or V.
         * @param index Fleet index.
         * @return True on success. */
        bool placeShip(Ship ship, Coordinate coord, char ori, int index);

        /** @brief Records a hit or miss. @param coord Target cell. @return -2 for repeat, -1 for miss, or the hit fleet index. */
        int receiveAttack(Coordinate coord);
};

#endif
