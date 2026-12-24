/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_02030054(void) {
    s32 temp_r0;
    s32 temp_r3;
    void *temp_r0_2;

    temp_r0_2                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x1C) + 1);
    temp_r3                           = 0 - M2C_FIELD(temp_r0_2, s32 *, 0x1C);
    temp_r0                           = 0x1FF & ((s32) (temp_r3 + ((u32) (temp_r3 >> 1) >> 0x1E)) >> 2);
    *(s32 *) 0x0400101C               = temp_r0;
    return temp_r0;
}
