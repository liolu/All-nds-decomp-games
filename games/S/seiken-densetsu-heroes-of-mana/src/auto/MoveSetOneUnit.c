/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ChainAndAnchorSetOFF(void *);
s32 GetCanMoveDisPos(void *, s32 *, s32 *, s32 *, s32);
void changeAnchoMode(void *);
void setConsiderTypeByXZ(void *, s32, s32);

void MoveSetOneUnit(Unit *unit, s32 x, s32 z) {
    s32 unused;

    if (unit->forcedMove) {
        setConsiderTypeByXZ(unit, x, z);
    } else {
        if (GetCanMoveDisPos(unit, &x, &z, &unused, 1) != 0) {
            unit->destX = x;
            unit->destY = z;
            if (unit->isMine) {
                unit->unk_C_16 = 3;
            }
            if (unit->isShip) {
                unit->anchorState = 0;
                unit->sendAnchor  = 1;
                ChainAndAnchorSetOFF(unit);
                changeAnchoMode(unit);
            }
        }
        setConsiderTypeByXZ(unit, x, z);
    }
}
