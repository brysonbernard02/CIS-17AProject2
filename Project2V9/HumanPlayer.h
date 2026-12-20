/** @file HumanPlayer.h @author Bryson Bernard @brief Handles manual ship placement and target selection using console input. */

#ifndef HUMANPLAYER_H
#define HUMANPLAYER_H

#include "Player.h"

/** @brief Player controlled by console input. */
class HumanPlayer : public Player
{
private:
    /** @brief Prompts for an unplaced ship. @return Zero-based fleet index. */
    int selectShip() const;
    /** @brief Prompts for and validates a coordinate. @return Valid target or starting cell. */
    Coordinate selectCoord() const;
    /** @brief Reads a valid ship orientation. @return H or V. */
    char selectOrientation() const;

public:
    /** @brief Prompts for and validates all five manual ship placements. */
    void placeFleet() override;
    /** @brief Prompts for an attack coordinate. @return Valid coordinate. */
    Coordinate selectAttack() override;
};

#endif
