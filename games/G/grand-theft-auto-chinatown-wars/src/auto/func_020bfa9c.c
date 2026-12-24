/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov000_0221b8c8;

void func_020bfa9c(s32 arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(&data_ov000_0221b8c8, s8 *, 8) = arg1;
    M2C_FIELD(&data_ov000_0221b8c8, s8 *, 9) = arg2;
}
