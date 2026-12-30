/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

s32 CanMakeUnitDetail(s32, s32, void *);
s32 putOneUnitIcon(u32, s32);
s32 ReleaseUnitListGraData();

void PutListUnitIcon(s32 facilityNo, s32 unused) {
    s32 i;
    s32 x;
    u32 listIndex;

    if (CanMakeUnitDetail(&gGameData->nations[gShipScreen->nation], facilityNo, gShipScreen->entryCount_arr) != 0) {
        gShipScreen->selectedListUnit = 0;
        gShipScreen->listCount        = gShipScreen->entryCount;
        ReleaseUnitListGraData();
        i = 0;
        x = 0x54;
        do {
            listIndex = i + gShipScreen->listScroll;
            if (listIndex < (u32) gShipScreen->entryCount) {
                putOneUnitIcon(listIndex, x);
                i += 1;
                x += 0x18;
                if (i >= 6) {
                    break;
                }
            } else {
                break;
            }
        } while (1);
    }
}
