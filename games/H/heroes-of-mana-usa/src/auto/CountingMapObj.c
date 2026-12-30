/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 checkCanSeeUnitByUser(Unit *);
s32 CheckAreaMapMaskForEnemy(s8, s8);

s32 CountingMapObj(s32 nationNo, s32 type, s32 unused) {
    Unit *unit;
    s32 visible;
    s32 i;
    s32 isUserSide;
    s32 count;
    u32 myNation;

    count      = 0;
    isUserSide = 0;
    myNation   = gBattle->myNation;
    unit       = gUnits;
    if (nationNo == myNation || nationNo == myNation + 2) {
        isUserSide = 1;
    }
    i = 0;
    do {
        if (unit->active && unit->status != NULL) {
            if (!unit->status->dead && unit->status->hp != 0 && type == unit->nation) {
                if (isUserSide != 0) {
                    visible = checkCanSeeUnitByUser(unit);
                } else {
                    visible = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
                }
                if (visible == 1) {
                    count += 1;
                }
            }
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    return count;
}
