/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 MIi_CpuClear16(s32, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);

s32 MakeOnePlane1bit(void) {
    s32 plane;

    plane = OS_AllocFromHeap(0, -1, 0x1800);
    MIi_CpuClear16(0, plane, 0x1800);
    return plane;
}
