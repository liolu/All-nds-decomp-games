/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetDisPos(Unit *unit, s32 *destX, s32 *destY) {
    switch (unit->considerType_u8) {
        case 0:
        case 5:
            return 0;
        case 2:
            if (gUnits[unit->considerTarget].active == 0 || (gUnitStatusPtrs[unit->considerTarget].status != 0 &&
                                                             gUnitStatusPtrs[unit->considerTarget].status->dead != 0)) {
                return 0;
            }
            *destX = gUnitTileX[unit->considerTarget].tile;
            *destY = gUnitTileZ[unit->considerTarget].tile;
            break;
        case 1:
            *destX = unit->considerX_s8;
            *destY = unit->considerY;
            break;
        case 6:
            if (gUnits[unit->considerTarget].active == 0 || (gUnitStatusPtrs[unit->considerTarget].status != 0 &&
                                                             gUnitStatusPtrs[unit->considerTarget].status->dead != 0)) {
                *destX = unit->considerX_s8;
                *destY = unit->considerY;
            } else {
                *destX = gUnitTileX[unit->considerTarget].tile;
                *destY = gUnitTileZ[unit->considerTarget].tile;
            }
            break;
        case 3:
            if (gUnits[unit->considerTarget].active == 0 || (gUnitStatusPtrs[unit->considerTarget].status != 0 &&
                                                             gUnitStatusPtrs[unit->considerTarget].status->dead != 0)) {
                return 0;
            }
            *destX = gUnitTileX[unit->considerTarget].tile;
            *destY = gUnitTileZ[unit->considerTarget].tile;
            break;
        default:
            return 0;
    }
    return 1;
}
