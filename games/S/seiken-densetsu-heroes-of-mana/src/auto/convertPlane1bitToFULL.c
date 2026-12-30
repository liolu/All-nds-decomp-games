/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 MIi_CpuClear16(s32, s32, s32);

void convertPlane1bitToFULL(s32 plane) {
    MIi_CpuClear16(0xFFFF, plane, 0xC00);
}
