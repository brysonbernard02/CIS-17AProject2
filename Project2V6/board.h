/**
 * @file Board.h
 * @author Bryson Bernard
 * @brief Class specification for the Battleship game board.
 */

#ifndef BOARD_H
#define BOARD_H
#include "Ship.h"
#include "Coordinate.h"
using namespace std;


/**
 * @brief Represents the Battleship game board.
 * @details Stores and displays the current state of the board
 * and manages ship placement and validation.
 */
class Board
{
    private:
        static const int SIZE = 10; ///< Board dimensions
        char gameBoard[SIZE][SIZE]; ///< This stores the state of each board element.
        int shipIndex[SIZE][SIZE];
        /**
         * @brief Checks whether a ship can be placed on the board.
         * @details Checks board boundaries and prevents overlapping ships.
         * @param ship Ship object being placed.
         * @param coord Starting coordinate of the ship.
         * @param orientation Horizontal (H) or vertical (V) placement.
         * @return True if the ship can be placed, otherwise false.
         */
        bool canPlaceShip(Ship ship, Coordinate coord, char orientation) const;

    public:

        /**
         * @brief Initializes the board with water.
         */
        Board();
        Board(const Board& other);

        /**
         * @brief Displays the current state of the board.
         */
        void displayBoard(bool hideShips = false) const;

        /**
         * @brief Places a ship on the game board.
         * @details Validates placement before updating the board.
         * @param ship Ship object being placed.
         * @param coord Starting coordinate of the ship.
         * @param orientation Horizontal (H) or vertical (V) placement.
         * @return True if the ship was successfully placed, otherwise false.
         */
        bool placeShip(Ship ship, Coordinate coord, char orientation, int index);

        int receiveAttack(Coordinate coord);
};



#endif