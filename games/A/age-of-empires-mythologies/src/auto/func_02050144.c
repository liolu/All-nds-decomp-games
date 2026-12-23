/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02050144(void *arg0, s32 arg1, u8 arg2) {
    M2C_UNK sp0;
    u8 temp_r2;

    M2C_FIELD(&sp0, u8 *, 1) = arg2;
    temp_r2                  = M2C_FIELD(&sp0, u8 *, 1);
    M2C_FIELD(&sp0, u8 *, 0) = temp_r2;
    M2C_FIELD(arg0, u8 *, 1) = temp_r2;
}
