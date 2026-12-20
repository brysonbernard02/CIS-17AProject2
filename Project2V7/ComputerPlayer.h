#ifndef COMPUTERPLAYER_H
#define COMPUTERPLAYER_H

#include "Player.h"
#include <vector>

class ComputerPlayer : public Player
{
private:
    vector<Coordinate> availableTargets;

public:
    ComputerPlayer();

    void placeFleet() override;
    Coordinate selectAttack() override;
};

#endif