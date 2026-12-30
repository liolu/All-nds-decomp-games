/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

void Units_RemoveUnit(s32 idx, s32 val) {
    s32 k;

    if (idx < 4) {
        if (val == gGameData->nations[idx].leaderUnitNo) {
            gGameData->nations[idx].leaderUnitNo = 0xFFFF;
        } else {
            for (k = 0; k < 0x25; k++) {
                if (val == gGameData->nations[idx].unitNos[k]) {
                    gGameData->nations[(u32) idx].unitNos[k] = 0xFFFF;
                    gGameData->nations[(u32) idx].unk_0_21   = 1;
                    break;
                }
            }
        }
    }
    gGameData->units[val].used = 0;
}
