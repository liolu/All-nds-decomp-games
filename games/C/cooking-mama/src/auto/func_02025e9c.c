/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
extern s32 data_020d4584;

s32 func_02025e9c(void) {
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r3;
    void *temp_r0_2;

    temp_r0_2                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x1C) + 1);
    temp_ip                           = 0 - M2C_FIELD(temp_r0_2, s32 *, 0x1C);
    *(s32 *) 0x0400101C               = 0x1FF & ((s32) (temp_ip + ((u32) (temp_ip >> 1) >> 0x1E)) >> 2);
    if (data_020d4584 != 0) {
        return (s32) temp_r0_2;
    }
    temp_r3             = M2C_FIELD(temp_r0_2, s32 *, 0x1C);
    temp_r0             = 0x1FF;
    temp_r0             = temp_r0 & (((s32) (temp_r3 + ((u32) (temp_r3 >> 1) >> 0x1E)) >> 2));
    *(s32 *) 0x0400001C = temp_r0;
    return temp_r0;
}
