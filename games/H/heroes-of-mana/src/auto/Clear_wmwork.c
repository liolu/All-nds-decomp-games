/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 MIi_CpuClear16(s32, s32 *, s32);
extern M2C_UNK gTrsRequests;

void Clear_wmwork(void) {
    MIi_CpuClear16(0, &gTrsRequests, 0xF48);
}
