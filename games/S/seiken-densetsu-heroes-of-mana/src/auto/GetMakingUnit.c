/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetMakingUnit(s32 nationNo, s32 unitType) {
    s32 i;
    UnitStatus *status;
    u32 idx;
    i      = 0;
    status = gGameData->units;
    do {
        if (status->used) {
            if (status->nation == nationNo) {
                idx = status->unitId;
                if ((unitType == gGameData->unitParams[idx].type) && (status->placeState == 2) && (status->unavailable == 1)) {
                    return idx;
                }
            }
        }
        i += 1;
        status++;
    } while (i < 0x58);
    return 0;
}
