/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

static inline s32 ABS(s32 v) {
    return v < 0 ? -v : v;
}
s32 GetType_fun(Unit *attacker, Unit *target, s32 range, s32 dir) {
    s32 side;
    s32 depth;

    switch (dir) {
        case 0:
            if (attacker->cellX == target->cellX) {
                depth = target->cellY - attacker->cellY;
                if (depth <= range + 1 && depth >= 0) {
                    return 1;
                }
            }
            side = target->cellX - attacker->cellX;
            if (target->cellY - (attacker->cellY + 1) == ABS(side) && ABS(side) < range) {
                return 1;
            }
            break;
        case 4:
            if (attacker->cellX == target->cellX) {
                depth = attacker->cellY - target->cellY;
                if (depth <= range + 1 && depth >= 0) {
                    return 1;
                }
            }
            side = target->cellX - attacker->cellX;
            if ((attacker->cellY - 1) - target->cellY == ABS(side) && ABS(side) < range) {
                return 1;
            }
            break;
        case 6:
            if (attacker->cellY == target->cellY) {
                depth = target->cellX - attacker->cellX;
                if (depth <= range + 1 && depth >= 0) {
                    return 1;
                }
            }
            side = target->cellY - attacker->cellY;
            if (target->cellX - (attacker->cellX + 1) == ABS(side) && ABS(side) < range) {
                return 1;
            }
            break;
        case 2:
            if (attacker->cellY == target->cellY) {
                depth = attacker->cellX - target->cellX;
                if (depth <= range + 1 && depth >= 0) {
                    return 1;
                }
            }
            side = target->cellY - attacker->cellY;
            if ((attacker->cellX - 1) - target->cellX == ABS(side) && ABS(side) < range) {
                return 1;
            }
            break;
        default:
            return 0;
    }
    return 0;
}
