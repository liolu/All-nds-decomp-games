/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation */
#include "game_state.h"
#include "m2c.h"
extern u8 sCrossRangeTable[];

s32 GetType_cross(Unit *attacker, Unit *target, s32 range, s32 dir) {
    s32 attackerY;
    s32 targetY;
    s32 attackerX;
    s32 dx;
    s32 targetX;
    s32 ady;
    s32 dy;
    s32 idx;
    targetX   = target->cellX;
    attackerX = attacker->cellX;
    if (attackerX != targetX && attacker->cellY != target->cellY) {
        return 0;
    }
    dx = targetX - attackerX;
    if ((dx < 0 ? -dx : dx) > 4) {
        return 0;
    }
    attackerY = attacker->cellY;
    targetY   = target->cellY;
    dy        = targetY - attackerY;
    ady       = dy < 0 ? -dy : dy;
    if (ady > 4) {
        return 0;
    }
    switch (dir) {
        case 0:
            idx = (4 - dy) + (dx + 4) * 10;
            if (range >= sCrossRangeTable[idx]) {
                goto yes;
            }
            return 0;
        case 4:
            idx = (4 - (attackerY - targetY)) + (4 - dx) * 10;
            if (range >= sCrossRangeTable[idx]) {
                goto yes;
            }
            return 0;
        case 6:
            idx = (4 - dx) + (4 - dy) * 10;
            if (range >= sCrossRangeTable[idx]) {
                goto yes;
            }
            return 0;
        case 2:
            idx = (4 - (attackerX - targetX)) + (dy + 4) * 10;
            if (range >= sCrossRangeTable[idx]) {
                goto yes;
            }
            return 0;
        default:
            return 0;
    }
yes:
    return 1;
}
