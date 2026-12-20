#ifndef PLAYER_H
#define PLAYER_H

#include "Board.h"
#include "Ship.h"
#include "Coordinate.h"

class Player
{
    private:
        Board board;
        Ship fleet[5];

        int selectShip() const;
        Coordinate selectCoord() const;
        char selectOrientation() const;

    public:
        Player();
        void placeFleet();
        void displayBoard() const;
        int receiveAttack(Coordinate coord);
        bool allShipsSunk() const;
};

#endif

