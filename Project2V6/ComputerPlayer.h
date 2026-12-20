#ifndef COMPUTERPLAYER_H
#define COMPUTERPLAYER_H

#include "Player.h"

class ComputerPlayer : public Player
{
public:
    void placeFleet() override;
    Coordinate selectAttack() const override;
};

#endif