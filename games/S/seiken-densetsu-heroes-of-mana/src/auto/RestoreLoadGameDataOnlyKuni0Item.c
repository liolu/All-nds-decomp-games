/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuCopy16(s32, s32, s32);

void RestoreLoadGameDataOnlyKuni0Item(s32 saveData) {
    MIi_CpuCopy16(saveData + 0x118, gGameData->nations, 0x2D0);
}
