/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 sVsMapTable[];

void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void MIi_CpuClear16(u16 v, void *dst, u32 progress);
s32 GetFreeScenarioOnOff(s32 v);

u8 *GetCanSelMapInVS(void) {
    s32 i;
    u8 *buf;
    s32 progress;
    s32 idx;
    u32 mapNo;

    buf = (u8 *) OS_AllocFromHeap(0, -1, 8);
    MIi_CpuClear16(0, buf, 8);
    progress = gBattle->storyProgress;
    if (progress >= 0x28) {
        progress = 0x27;
    }
    if (GetFreeScenarioOnOff(0x19) != 0) {
        progress = 0x1B;
    }
    for (i = 1; i < progress; i++) {
        buf[i / 8] |= 1 << (i & 7);
    }
    for (i = 0; (u32) i < 10; i++) {
        idx = i * 2;
        if (GetFreeScenarioOnOff(sVsMapTable[idx] - 0x32) != 0) {
            mapNo = sVsMapTable[idx + 1];
            buf[mapNo / 8] |= 1 << (mapNo & 7);
        }
    }
    return buf;
}
