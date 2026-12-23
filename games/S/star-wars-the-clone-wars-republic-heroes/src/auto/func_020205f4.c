/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ad960;

s32 func_020205f4(void *arg0) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r1                               = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10)          = temp_r1;
    temp_r3                               = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    M2C_FIELD(&data_020ad960, s32 *, 8)   = (s32) M2C_FIELD((void *) 0x04000050, u16 *, 0);
    M2C_FIELD(&data_020ad960, s32 *, 0xC) = (s32) M2C_FIELD((void *) 0x04000050, u16 *, 4);
    if (temp_r3 < 0) {
        M2C_FIELD((void *) 0x04000050, u16 *, 0) = 0xC1U;
        M2C_FIELD((void *) 0x04000050, u16 *, 4) = (u16) (0 - temp_r3);
    } else {
        M2C_FIELD((void *) 0x04000050, u16 *, 0) = 0x81U;
        M2C_FIELD((void *) 0x04000050, u16 *, 4) = (u16) temp_r3;
    }
    return 0;
}
