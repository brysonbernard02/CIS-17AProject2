#include "ComputerPlayer.h"
#include <cstdlib>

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

Coordinate ComputerPlayer::selectAttack() const
{
    int row = rand() % 10;
    int col = rand() % 10;

    return Coordinate(row, col);
}