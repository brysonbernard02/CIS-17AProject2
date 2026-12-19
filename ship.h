/**
 * @file Ship.h
 * @author Bryson Bernard
 * @brief Class specification for a Battleship game ship.
 */

#ifndef SHIP_H
#define SHIP_H
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

/**
 * @brief Represents the five available ship types.
 * @details Assigns each ship type a numerical value corresponding
 * to its selection number in the ship menu.
 */
enum ShipType
{
    CARRIER = 1, ///< Carrier occupying 5 spaces
    BATTLESHIP,  ///< Battleship occupying 4 spaces
    CRUISER,     ///< Cruiser occupying 3 spaces
    SUBMARINE,   ///< Submarine occupying 3 spaces
    DESTROYER    ///< Destroyer occupying 2 spaces
};

/**
 * @brief Represents an individual ship in Battleship.
 * @details Stores the ship's attributes and manages damage,
 * destruction status, and placement status.
 */
class Ship
{
    private:

        string name; ///< Name of the ship
        int size;    ///< Number of spaces the ship occupies
        int health;  ///< Remaining hit points of the ship
        bool placed; ///< Tracks whether the ship has been placed on the board

    public:

        /**
         * @brief Constructs a ship based on the player's selection.
         * @param choice Integer representing the selected ship (1-5).
         * @throws std::invalid_argument If the selection is invalid.
         */
        Ship(int choice);

        /**
         * @brief Retrieves the ship's name.
         * @return Name of the ship.
         */
        string getName() const;

        /**
         * @brief Retrieves the ship's size.
         * @return Number of spaces the ship occupies.
         */
        int getSize() const;

        /**
         * @brief Retrieves the ship's current health.
         * @return Remaining hit points.
         */
        int getHealth() const;

        /**
         * @brief Reduces the ship's health by one when hit.
         */
        void takeHit();

        /**
         * @brief Determines whether the ship has been destroyed.
         * @return True if health equals zero, otherwise false.
         */
        bool isSunk() const;

        /**
         * @brief Checks whether the ship has been placed on the board.
         * @return True if the ship has been placed, otherwise false.
         */
        bool isPlaced() const { return placed; }

        /**
         * @brief Marks the ship as placed on the board.
         */
        void markPlaced();
};

#endif