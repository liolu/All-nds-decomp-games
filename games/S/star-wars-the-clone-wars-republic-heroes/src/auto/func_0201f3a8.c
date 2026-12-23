/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ad960;

s32 func_0201f3a8(void *arg0) {
    s32 temp_r1;

    temp_r1                                                   = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10)                              = temp_r1;
    M2C_FIELD(M2C_FIELD(&data_020ad960, void **, 4), s8 *, 7) = (s8) M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    return 0;
}
