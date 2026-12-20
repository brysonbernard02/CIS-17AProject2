/** @file Player.h @author Bryson Bernard @brief Abstract base class sharing board, fleet, combat and statistics. */

#ifndef PLAYER_H
#define PLAYER_H

#include "Board.h"
#include "Ship.h"
#include "Coordinate.h"

/** @brief Abstract base class defining common fleet, combat and statistics behavior. */
class Player
{
private:
    int shotsFired; ///< Number of valid outgoing attacks.
    int hits; ///< Successful attacks.
    int misses; ///< Attacks that hit water.
    int shipsSunk; ///< Enemy ships destroyed.

protected:
    Board board; ///< Player-owned game board.
    Ship fleet[5]; ///< Five ships owned by the player.

public:
    /** @brief Initializes statistics and constructs the five fleet ships. */
    Player();
    /** @brief Supports proper destruction through a base-class pointer. */
    virtual ~Player() = default;

    /** @brief Places the fleet using the derived player strategy. */
    virtual void placeFleet() = 0;
    /** @brief Chooses a target using the derived player strategy. @return Target coordinate. */
    virtual Coordinate selectAttack() = 0;

    /** @brief Displays the owned board. @param hideShips True to hide unhit ships. */
    void displayBoard(bool hideShips = false) const;
    /** @brief Receives an attack and applies damage. @param coord Target coordinate. @return -2 for repeat, -1 for miss, or the hit fleet index. */
    int receiveAttack(Coordinate coord);
    /** @brief Checks whether the fleet is destroyed. @return True when every ship is sunk. */
    bool allShipsSunk() const;
    /** @brief Attacks until a fresh target is selected and updates statistics. @param opponent Player receiving the attack. */
    void attack(Player& opponent);

    /** @brief Gets total valid attacks. @return Shots fired. */
    int getShotsFired() const;
    /** @brief Gets successful attacks. @return Hit count. */
    int getHits() const;
    /** @brief Gets unsuccessful attacks. @return Miss count. */
    int getMisses() const;
    /** @brief Gets destroyed enemy ships. @return Enemy ships sunk. */
    int getShipsSunk() const;
    /** @brief Calculates attack accuracy. @return Hit percentage, or zero before any valid attack. */
    double getAccuracy() const;
    /** @brief Prints the player combat statistics. */
    void displayStats() const;
};

#endif
