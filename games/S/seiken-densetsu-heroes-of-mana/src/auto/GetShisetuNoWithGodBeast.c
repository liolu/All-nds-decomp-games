/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetShisetuNoWithGodBeast(s32 boardPos) {
    s32 i;
    for (i = 0; i < 9; i++) {
        if (gGameData->nations[gBattle->myNation].facilities[i].state == 0) {
            continue;
        }
        if (boardPos != gGameData->nations[gBattle->myNation].facilities[i].position) {
            continue;
        }
        if (i == 8) {
            return gGameData->nations[gBattle->myNation].facilities[8].godBeastType + 8;
        }
        return i;
    }
    return -1;
}
