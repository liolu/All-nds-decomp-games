/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

s32 GetCanBuildHouseDetail(s32, void *);
s32 putOneShisetuIcon(u32, s32);

void PutShisetuIcon(s32 unused) {
    s32 i;
    s32 x;
    u32 listIndex;

    if (GetCanBuildHouseDetail(&gGameData->nations[gShipScreen->nation], gShipScreen->entryCount_arr) != 0) {
        i                             = 0;
        gShipScreen->listCount        = gShipScreen->entryCount;
        x                             = 0x54;
        gShipScreen->selectedFacility = 0xFF;
        do {
            listIndex = i + gShipScreen->listScroll;
            if (listIndex < (u32) gShipScreen->entryCount) {
                putOneShisetuIcon(listIndex, x);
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
