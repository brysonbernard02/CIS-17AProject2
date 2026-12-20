/** @file ComputerPlayer.h @author Bryson Bernard @brief Places ships randomly and selects distinct random attack targets. */

#ifndef COMPUTERPLAYER_H
#define COMPUTERPLAYER_H

#include "Player.h"
#include <vector>

/** @brief Computer-controlled player with random fleet and attack selection. */
class ComputerPlayer : public Player
{
private:
    vector<Coordinate> availableTargets; ///< Remaining attack coordinates.

public:
    /** @brief Initializes the list of all 100 possible attack coordinates. */
    ComputerPlayer();

    /** @brief Randomizes ship locations and orientations until each placement succeeds. */
    void placeFleet() override;
    /** @brief Selects and removes a random available target. @return Previously unselected coordinate. @throws std::logic_error If no target remains. */
    Coordinate selectAttack() override;
};

#endif
