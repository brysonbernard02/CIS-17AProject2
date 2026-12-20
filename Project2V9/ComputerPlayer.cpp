/** @file ComputerPlayer.cpp @author Bryson Bernard @brief Places ships randomly and selects distinct random attack targets. */

#include "ComputerPlayer.h"
#include <cstdlib>
#include <stdexcept>

ComputerPlayer::ComputerPlayer()
{
    for (int row = 0; row < 10; row++)
    {
        for (int col = 0; col < 10; col++)
        {
            availableTargets.push_back(Coordinate(row, col));
        }
    }
}

void ComputerPlayer::placeFleet()
{
    for (int i = 0; i < 5; i++)
    {
        while (true)
        {
            // Generates random board indices
            int row = rand() % 10;
            int col = rand() % 10;

            Coordinate coord(row, col);

            // Generates a random orientation
            char direction;

            if (rand() % 2 == 0)
            {
                direction = 'H';
            }
            else
            {
                direction = 'V';
            }

            // Attempts to place the ship
            if (board.placeShip(fleet[i], coord, direction, i))
            {
                fleet[i].markPlaced();
                break;
            }
        }
    }
}

Coordinate ComputerPlayer::selectAttack()
{
    if (availableTargets.empty())
    {
        throw logic_error("No available targets remaining.");
    }

    int index = rand() % availableTargets.size();

    Coordinate target = availableTargets[index];

    availableTargets.erase(availableTargets.begin() + index);

    return target;
}
