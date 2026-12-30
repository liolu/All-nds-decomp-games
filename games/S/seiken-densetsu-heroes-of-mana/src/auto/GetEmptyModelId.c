/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern u8 *OS_AllocFromHeap(u32, s32, s32);
extern void MIi_CpuClear16(s16, void *, s32);
extern void OS_FreeToHeap(u32, s32, void *);

s32 GetEmptyModelId(void) {
    PlacedModelNode *n = gBattle->modelList;
    u8 *buf            = OS_AllocFromHeap(0, -1, 0x100);
    s32 i;
    MIi_CpuClear16(0, buf, 0x100);
    for (; n != 0; n = n->next) {
        buf[(u8) n->unk_0_14] = 1;
    }
    for (i = 0; i < 0x100; i++) {
        if (buf[i] == 0) {
            break;
        }
    }
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    return i;
}
