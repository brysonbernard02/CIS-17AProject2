/** @file Game.h @author Bryson Bernard @brief Coordinates one match using two externally owned players. */

#ifndef GAME_H
#define GAME_H

#include "Player.h"
#include "GameHistory.h"

/** @brief Runs a single match and records its result; does not own the players. */
class Game
{
private:
    Player& human; ///< Non-owning reference to the human player.
    Player& computer; ///< Non-owning reference to the computer player.
    GameHistory history; ///< Storage for completed matches.
    string playerName; ///< Name entered by the human player.

public:
    /** @brief Associates existing player objects with a match.
     * @param human Human player.
     * @param computer Computer opponent. */
    Game(Player& human, Player& computer);
    /** @brief Places fleets, alternates turns, checks victory and saves the final record. */
    void play();
};

#endif
