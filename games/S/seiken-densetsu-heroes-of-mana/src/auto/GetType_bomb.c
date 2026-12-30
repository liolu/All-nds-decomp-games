/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 sBombRangeTable[];

s32 GetType_bomb(Unit *attacker, Unit *target, s32 range, s32 dir) {
    s32 centerX;
    s32 centerY;
    s32 dx;
    s32 dy;
    s32 adx;
    s32 ady;

    centerX = attacker->cellX;
    centerY = attacker->cellY;
    switch (dir) {
        case 0:
            centerY += 4;
            break;
        case 4:
            centerY -= 4;
            break;
        case 6:
            centerX += 4;
            break;
        case 2:
            centerX -= 4;
            break;
        default:
            return 0;
    }
    dx  = target->cellX - centerX;
    adx = dx < 0 ? -dx : dx;
    if (adx > 2) {
        return 0;
    }
    dy  = target->cellY - centerY;
    ady = dy < 0 ? -dy : dy;
    if (ady > 2) {
        return 0;
    }
    dx = (dx + 3) + ((dy + 3) << 3);
    return range >= sBombRangeTable[dx];
}
