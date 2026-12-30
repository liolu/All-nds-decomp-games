/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern void *data_ov003_020b11c8;
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
void TrsGameWorkInit(s32 n) {
    if (data_ov003_020b11c8 == 0) {
        data_ov003_020b11c8 = OS_AllocFromHeap(0, -1, n << 4);
    }
    MIi_CpuClear16(0, data_ov003_020b11c8, n << 4);
}
