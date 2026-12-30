/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 checkRectPosCamp(s32 kuniNo, s32 left, s32 top, s32 right, s32 bottom) {
    Unit *unit;
    UnitStatus *status;
    s8 tileX;
    s8 tileZ;
    s32 i;
    s32 count;

    count = 0;
    unit  = gUnits;
    i     = 0;
    do {
        if (unit->active && (status = unit->status, status != NULL)) {
            if (!status->dead && kuniNo == unit->nation) {
                tileX = unit->cellX;
                if ((tileX >= left) && (tileX <= right)) {
                    tileZ = unit->cellY;
                    if ((tileZ >= top) && (tileZ <= bottom)) {
                        count += 1;
                    }
                }
            }
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    return count;
}
