/**
 * @file Ship.cpp
 * @author Bryson Bernard
 * @brief Implementation of the Ship class.
 */

#include "Ship.h"
#include <iostream>
using namespace std;
#include <stdexcept>

Ship::Ship(int choice) // parameterized constructor for Ship class
{
    switch (choice)
    {
        case CARRIER:
           name = "Carrier"; // user selects Carrier
           size = 5;
           break;

        case BATTLESHIP:
            name = "Battleship"; // user selects Battleship
            size = 4;
            break;

        case CRUISER:
            name = "Cruiser"; // user selects Cruiser
            size = 3;
            break;

        case SUBMARINE:
            name = "Submarine"; // user selects Submarine
            size = 3;
            break;

        case DESTROYER:
            name = "Destroyer"; // user selects Destroyer
            size = 2;
            break;

        default:
            throw invalid_argument("Invalid ship selection."); // input validation
    }

    health = size; // sets ship's health equal to its size since they are the same
    placed = false; // initializes ship as unplaced
}

int Ship::getSize() const // returns ship size
{
    return size;
}

int Ship::getHealth() const // returns current ship health
{
    return health;
}

string Ship::getName() const // returns ship name
{
    return name;
}

void Ship::takeHit() // reduces ship health by one if attacked
{
    health--;
}

bool Ship::isSunk() const // checks if ship has been destroyed or not
{
    if (health == 0)
        return true;
    else
        return false;
}

void Ship::markPlaced() // marks ship as placed on the board
{
    placed = true;
}