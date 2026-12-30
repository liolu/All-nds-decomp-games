/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 countingWaitCondForUnit(s32 kuniNo, s32 type) {
    s32 i;
    s32 count;
    UnitStatus *status;

    count  = 0;
    i      = 0;
    status = gGameData->units;
    do {
        if (status->used) {
            if (kuniNo == status->nation) {
                if (type == gGameData->unitParams[status->unitId].type && status->placeState == 2 &&
                    status->unavailable == 1) {
                    if (type == 5) {
                        return 1;
                    }
                    count += 1;
                }
            }
        }
        i += 1;
        status++;
    } while (i < 0x58);
    return count;
}
