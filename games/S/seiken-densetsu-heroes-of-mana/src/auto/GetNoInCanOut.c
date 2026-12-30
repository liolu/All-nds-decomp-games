/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetNoInCanOut(s32 nationNo, s32 index) {
    s32 i;
    s32 count;
    GameData *gameData;
    u16 unitNo;
    UnitStatus *status;
    gameData = gGameData;
    count    = 0;
    i        = count;
    for (; i < 0x25; i++) {
        unitNo = gameData->nations[nationNo].unitNos[i];
        if (unitNo != 0xffff) {
            status = &gameData->units[unitNo];
            if (status->used && !status->unavailable) {
                if (count == index) {
                    return i;
                }
                count++;
            }
        }
    }
    return -1;
}
