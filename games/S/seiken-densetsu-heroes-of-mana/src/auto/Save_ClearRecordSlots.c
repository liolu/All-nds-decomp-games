#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, s32, s32);

void Save_ClearRecordSlots(void) {
    s32 i;
    s32 offset2;
    s32 offset;
    s32 j;

    i      = 0;
    offset = 0;
    do {
        MIi_CpuClear16(0, ((s32) gGameData->save) + offset, 0x14);
        i += 1;
        offset += 0x14;
    } while (i < 0x31);
    j       = 0x64;
    offset2 = 0x7D0;
    do {
        MIi_CpuClear16(0, ((s32) gGameData->save) + offset2, 0x14);
        j += 1;
        offset2 += 0x14;
    } while (j < 0x80);
}
