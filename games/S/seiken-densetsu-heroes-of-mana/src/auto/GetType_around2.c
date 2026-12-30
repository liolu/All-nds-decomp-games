/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
extern u8 sAround2RangeTable[];

s32 GetType_around2(Unit *attacker, Unit *target, s32 range, s32 dir) {
    s32 j;
    s32 ady;
    s32 dy;
    s32 i;
    s32 adx;
    s32 dx;
    dx  = target->cellX - attacker->cellX;
    adx = dx < 0 ? -dx : dx;
    if (adx > 4) {
        return 0;
    }
    dy  = target->cellY - attacker->cellY;
    ady = dy < 0 ? -dy : dy;
    if (ady > 4) {
        return 0;
    }
    switch (dir) {
        case 0:
            j = 4 - dy;
            i = dx + 4;
            j += i * 10;
            if (range < sAround2RangeTable[j]) {
                return 0;
            }
            break;
        case 4:
            j = 4 - (attacker->cellY - target->cellY);
            i = 4 - dx;
            j += i * 10;
            if (range < sAround2RangeTable[j]) {
                return 0;
            }
            break;
        case 6:
            j = 4 - dx;
            i = 4 - dy;
            j += i * 10;
            if (range < sAround2RangeTable[j]) {
                return 0;
            }
            break;
        case 2:
            j = 4 - (attacker->cellX - target->cellX);
            i = dy + 4;
            j += i * 10;
            if (range < sAround2RangeTable[j]) {
                return 0;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
