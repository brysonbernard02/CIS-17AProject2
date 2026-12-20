#include "Player.h"

Player::Player()
    : fleet{Ship(CARRIER), Ship(BATTLESHIP),
            Ship(CRUISER), Ship(SUBMARINE),
            Ship(DESTROYER)}
{
}

void Player::displayBoard() const
{
    board.displayBoard();
}

int Player::receiveAttack(Coordinate coord)
{
    int result = board.receiveAttack(coord);

    if (result >= 0 && result < 5)
    {
        fleet[result].takeHit();

        if (fleet[result].isSunk())
        {
            cout << fleet[result].getName()
                 << " has been sunk!" << endl;
        }
    }

    return result;
}

bool Player::allShipsSunk() const
{
    for (int i = 0; i < 5; i++)
    {
        if (!fleet[i].isSunk())
        {
            return false;
        }
    }

    return true;
}