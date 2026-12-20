#ifndef HUMANPLAYER_H
#define HUMANPLAYER_H

#include "Player.h"

class HumanPlayer : public Player
{
private:
    int selectShip() const;
    Coordinate selectCoord() const;
    char selectOrientation() const;

public:
    void placeFleet() override;
    Coordinate selectAttack() const override;
};

#endif