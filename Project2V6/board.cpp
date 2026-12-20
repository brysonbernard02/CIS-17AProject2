/**
 * @file Board.cpp
 * @author Bryson Bernard
 * @brief Implementation of the Board class.
 */

#include "Board.h"
#include "coordinate.h"
#include "ship.h"

Board::Board() // default constructor initializes 10x10 board filled with water
{
    for ( int rows = 0; rows < SIZE; rows++ ) 
        for ( int cols = 0; cols < SIZE; cols++ )
        {   
            gameBoard[rows][cols] = '~';
            shipIndex[rows][cols] = -1;
        }
}


void Board::displayBoard(bool hideShips) const
{
    cout << setw(3) << ' ';

    for (int c = 0; c < SIZE; c++)
        cout << char('A' + c) << ' '; // (A - J)

    cout << '\n';

    for (int rows = 0; rows < SIZE; rows++)
    {
        cout << setw(2) << rows + 1 << ' '; // (1 - 10)

        for (int cols = 0; cols < SIZE; cols++)
        {
            // Hides unhit enemy ships
            if (hideShips && gameBoard[rows][cols] == 'O')
            {
                cout << '~' << ' ';
            }
            else
            {
                cout << gameBoard[rows][cols] << ' ';
            }
        }

        cout << '\n';
    }
}

bool Board::canPlaceShip(Ship ship, Coordinate coord, char ori) const // Checks if ship placement is valid
{
    // Checks horizontal board boundaries
    if (ori == 'H')
    {
        if (coord.getCol() + ship.getSize() > SIZE)
            return false;
    }

    // Checks vertical board boundaries
    else if (ori == 'V')
    {
        if (coord.getRow() + ship.getSize() > SIZE)
            return false; 
    }

    else
        return false; // Invalid orientation

    // Checks each space the ship would occupy for overlapping ships
    for (int i = 0; i < ship.getSize(); i++)
    {
        int r = coord.getRow();
        int c = coord.getCol();

        if (ori == 'H')
            c += i; // Moves horizontally across columns
        else
        {
            r += i; // Moves vertically down rows
        }

        // Returns false if the space is already occupied
        if (gameBoard[r][c] != '~')
            return false;
    }

    return true;
}

bool Board::placeShip(Ship ship, Coordinate coord, char ori, int index)// Places ship on the board
{
    // Checks if placement is valid before modifying the board
    if (!canPlaceShip(ship, coord, ori))
        return false;

    // Places ship according to its size and orientation
    for (int i = 0; i < ship.getSize(); i++)
    {
        int r = coord.getRow(); 
        int c = coord.getCol();

        if (ori == 'H')
        {
            c += i; // Horizontal placement
        }
        else
        {
            r += i; // Vertical placement
        }

        gameBoard[r][c] = 'O'; // Marks space occupied by ship
        shipIndex[r][c] = index;

    }  
    
    return true; // Ship successfully placed
}

int Board::receiveAttack(Coordinate coord)
{
    int r = coord.getRow();
    int c = coord.getCol();

    if (gameBoard[r][c] == 'H' || gameBoard[r][c] == 'X')
    {
        return -2;
    }
    else if (gameBoard[r][c] == '~')
    {
        gameBoard[r][c] = 'X';
        return -1;
    }
    else
    {
        gameBoard[r][c] = 'H';
        return shipIndex[r][c];
    }

}

Board::Board(const Board& other)
{
    for (int row = 0; row < SIZE; row++)
    {
        for (int col = 0; col < SIZE; col++)
        {
            gameBoard[row][col] = other.gameBoard[row][col];
            shipIndex[row][col] = other.shipIndex[row][col];
        }
    }
}