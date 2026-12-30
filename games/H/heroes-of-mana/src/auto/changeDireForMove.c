/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern s16 GetDirectionByAddXZ(s32, s32);
extern void changeAnimationObj(void *, s32, u32);
void changeDireForMove(Unit *unit, s32 dx, s32 dz) {
    if (dx == 0 && dz == 0) {
        return;
    }
    unit->actionTimer = 8;
    unit->targetDir   = GetDirectionByAddXZ(dx, dz);
    if (unit->targetDir == unit->dir) {
        changeAnimationObj(unit, 1, unit->dir);
    } else {
        unit->turning  = 1;
        unit->sendMove = 0;
    }
}
