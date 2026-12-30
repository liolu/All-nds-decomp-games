#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);

void MBi_InitCache(s32 cache) {
    MI_CpuFill8(cache, 0, 0x70);
}
