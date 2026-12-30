/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 GetJunbanKuniUnit(u32 nationNo, u32 unitNo) {
    Nation *nations = gGameData->nations;
    s32 i;
    for (i = 0; i < 0x25; i++) {
        u32 no = nations[nationNo].unitNos[i];
        if (no == unitNo) {
            return i;
        }
    }
    return 0x25;
}
