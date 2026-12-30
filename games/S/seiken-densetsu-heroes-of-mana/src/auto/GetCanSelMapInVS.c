/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 scen;
    u8 map;
} MapPair;

extern u8 *data_ov000_0204d468;
extern u8 data_ov003_020a5e90[];

void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
s32 GetFreeScenarioOnOff(s32 v);

u8 *GetCanSelMapInVS(void) {
    s32 i;
    u8 *buf;
    s32 n;
    s32 k;
    u32 m;

    buf = (u8 *) OS_AllocFromHeap(0, -1, 8);
    MIi_CpuClear16(0, buf, 8);
    n = *(s32 *) (data_ov000_0204d468 + 0x90);
    if (n >= 0x28) {
        n = 0x27;
    }
    if (GetFreeScenarioOnOff(0x19) != 0) {
        n = 0x1B;
    }
    for (i = 1; i < n; i++) {
        buf[i / 8] |= 1 << (i & 7);
    }
    for (i = 0; (u32) i < 10; i++) {
        k = i * 2;
        if (GetFreeScenarioOnOff(data_ov003_020a5e90[k] - 0x32) != 0) {
            m = data_ov003_020a5e90[k + 1];
            buf[m / 8] |= 1 << (m & 7);
        }
    }
    return buf;
}
