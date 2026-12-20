/** @file Player.cpp @author Bryson Bernard @brief Abstract base class sharing board, fleet, combat and statistics. */

#include "Player.h"
#include <iomanip>

Player::Player()
    : shotsFired(0), hits(0), misses(0), shipsSunk(0),
      fleet{Ship(CARRIER), Ship(BATTLESHIP),
            Ship(CRUISER), Ship(SUBMARINE),
            Ship(DESTROYER)}
{
}
void Player::displayBoard(bool hideShips) const
{
    board.displayBoard(hideShips);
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

void Player::attack(Player& opponent)
{
    while (true)
    {
        Coordinate coord = selectAttack();

        int result = opponent.receiveAttack(coord);

        if (result == -2)
        {
            continue;
        }

        shotsFired++;

        cout << "Attacked " << coord << endl;

        if (result == -1)
        {
            misses++;
            cout << "MISS!" << endl;
        }
        else
        {
            hits++;
            cout << "HIT!" << endl;

            if (opponent.fleet[result].isSunk())
            {
                shipsSunk++;
            }
        }

        break;
    }
}

int Player::getShotsFired() const
{
    return shotsFired;
}

int Player::getHits() const
{
    return hits;
}

int Player::getMisses() const
{
    return misses;
}

int Player::getShipsSunk() const
{
    return shipsSunk;
}

double Player::getAccuracy() const
{
    if (shotsFired == 0)
    {
        return 0.0;
    }

    return static_cast<double>(hits) / shotsFired * 100.0;
}

void Player::displayStats() const
{
    cout << "\nShots fired: " << shotsFired << endl;
    cout << "Hits: " << hits << endl;
    cout << "Misses: " << misses << endl;
    cout << "Enemy ships sunk: " << shipsSunk << endl;
    cout << fixed << setprecision(2);
    cout << "Accuracy: " << getAccuracy() << "%" << endl;
}
