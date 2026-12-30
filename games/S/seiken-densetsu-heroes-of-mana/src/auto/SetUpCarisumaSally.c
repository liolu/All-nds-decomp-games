/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetUpCarisumaSally(void) {
    s32 i;
    UnitStatus *status;

    i      = 0;
    status = gGameData->units;
    do {
        if (status->used) {
            if ((gGameData->heroIdLimit > status->unitId || status->unitId == 0x3C) && status->nation == gBattle->myNation) {
                status->placeState = 0;
            } else {
                status->placeState = 1;
            }
        }
        i += 1;
        status++;
    } while (i < 0x58);
}
