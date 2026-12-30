/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetType_around(Unit *attacker, Unit *target, s32 range, s32 dir) {
    s32 depth;
    s32 side;
    s32 depthBack;
    s32 depthLeft;
    s32 diffX;
    switch (dir) {
        case 0:
            depth = target->cellY - attacker->cellY;
            if (depth >= 0 && depth <= range) {
                side = target->cellX - attacker->cellX;
                if (side < 0) {
                    side = -side;
                }
                if (depth < 0) {
                    depth = -depth;
                }
                if (depth >= side) {
                    goto yes;
                }
            }
            return 0;
        case 4:
            depth     = target->cellY - attacker->cellY;
            depthBack = -depth;
            if (depthBack >= 0 && depthBack <= range) {
                side = target->cellX - attacker->cellX;
                if (side < 0) {
                    side = -side;
                }
                if (depth >= 0) {
                    depthBack = depth;
                }
                if (depthBack >= side) {
                    goto yes;
                }
            }
            return 0;
        case 6:
            depth = target->cellX - attacker->cellX;
            if (depth >= 0 && depth <= range) {
                side = target->cellY - attacker->cellY;
                if (side < 0) {
                    side = -side;
                }
                if (depth < 0) {
                    depth = -depth;
                }
                if (depth >= side) {
                    goto yes;
                }
            }
            return 0;
        case 2:
            diffX     = target->cellX - attacker->cellX;
            depthLeft = -diffX;
            if (depthLeft >= 0 && depthLeft <= range) {
                side = target->cellY - attacker->cellY;
                if (side < 0) {
                    side = -side;
                }
                if (diffX >= 0) {
                    depthLeft = diffX;
                }
                if (depthLeft >= side) {
                    goto yes;
                }
            }
            return 0;
        default:
            return 0;
    }
yes:
    return 1;
}
