/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetNowUnitKazuByUnitType(Nation *nation, s32 unitType) {
    s32 i;
    s32 count = 0;
    for (i = 0; i < 0x58; i++) {
        if (gGameData->units[i].used != 0) {
            if (nation->nationNo == gGameData->units[i].nation &&
                (gGameData->units[i].unavailable == 0 ||
                 (gGameData->units[i].unavailable != 0 && (gGameData->units[i].placeState - 2) <= 1U)) &&
                unitType == gGameData->unitParams[gGameData->units[i].unitId].type) {
                count++;
            }
        }
    }
    return count;
}
