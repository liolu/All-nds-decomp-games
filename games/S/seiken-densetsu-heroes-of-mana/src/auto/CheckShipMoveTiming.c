/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckShipMoveTiming(Unit *ship) {
    s32 canMove = 1;
    if (ship->isShip) {
        Nation *nation = (Nation *) (((u8 *) gGameData->nations) + ship->nation * 0x2D0);
        if (nation->shipDoorState != 0) {
            nation->shipDoorState -= 1;
            canMove = 0;
        }
    }
    return canMove;
}
