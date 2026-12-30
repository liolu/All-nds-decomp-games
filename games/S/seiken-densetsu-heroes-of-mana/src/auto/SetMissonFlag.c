/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetMissonFlag(s32 idx, s32 flag) {
    FreeBattleRecordResult *e;

    e         = &gGameData->save->unk_0[idx];
    e->bits_C = (e->bits_C & ~0x10000000U) | (((u32) flag << 31) >> 3);
}
