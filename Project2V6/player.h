#ifndef PLAYER_H
#define PLAYER_H

#include "Board.h"
#include "Ship.h"
#include "Coordinate.h"

class Player
{
protected:
    Board board;
    Ship fleet[5];

public:
    Player();
    virtual ~Player() = default;
    virtual void placeFleet() = 0;

    void displayBoard(bool hideShips = false) const;
    int receiveAttack(Coordinate coord);
    bool allShipsSunk() const;

    virtual Coordinate selectAttack() const = 0;
    void attack(Player& opponent);
};

#endif