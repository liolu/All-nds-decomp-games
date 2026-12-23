/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020ada5c;

s32 func_02020578(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    data_020ada5c                = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    return 0;
}
