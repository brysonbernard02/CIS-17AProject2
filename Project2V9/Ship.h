/** @file Ship.h @author Bryson Bernard @brief Represents a ship with a name, size, health and placement status. */

#ifndef SHIP_H
#define SHIP_H
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

/** @brief Menu identifiers for the five ship types. */
enum ShipType
{
    CARRIER = 1, ///< Carrier occupying five cells.
    BATTLESHIP, ///< Battleship occupying four cells.
    CRUISER, ///< Cruiser occupying three cells.
    SUBMARINE, ///< Submarine occupying three cells.
    DESTROYER ///< Destroyer occupying two cells.
};

/** @brief Represents a fleet vessel and tracks placement and damage. */
class Ship
{
    private:

        string name; ///< Ship name.
        int size; ///< Number of occupied squares.
        int health; ///< Remaining hit points.
        bool placed; ///< Whether placement succeeded.

    public:

        /** @brief Constructs the specified ship type. @param choice A ShipType identifier (1 through 5). @throws std::invalid_argument If the identifier is invalid. */
        Ship(int choice);

        /** @brief Gets the name. @return Ship name. */
        string getName() const;

        /** @brief Gets the size. @return Number of occupied squares. */
        int getSize() const;

        /** @brief Gets the health. @return Remaining hit points. */
        int getHealth() const;

        /** @brief Decreases ship health by one. */
        void takeHit();

        /** @brief Checks destruction status. @return True if health equals zero. */
        bool isSunk() const;

        /** @brief Checks placement status. @return True if the ship is already placed. */
        bool isPlaced() const { return placed; }

        /** @brief Marks the ship as placed. */
        void markPlaced();
};

#endif
