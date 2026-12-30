/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetCanThroughKai(s32, s32, s32, s32, s32);
void SetNowDownId_a(s32, s32, s32);

void SetNowDownId_a2(s8 x, s32 y, Unit *unit) {
    u32 collisionType = unit->collisionType;
    if (collisionType == 3 || collisionType == 5) {
        if (GetCanThroughKai(unit->startCellX, unit->startCellY, unit->levelMask, x, y) == 0) {
            GetCanThroughKai(unit->startCellX, unit->startCellY, -2, x, y);
        }
        unit->startCellX = x;
        unit->startCellY = y;
    } else {
        SetNowDownId_a(x, y, unit->cellLevelMask);
    }
}
