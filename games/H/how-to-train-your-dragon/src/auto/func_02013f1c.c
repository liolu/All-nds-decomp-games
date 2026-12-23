/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02013f1c(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = arg1 + 0x10 + M2C_FIELD((arg1 + (M2C_FIELD(arg0, s32 *, 8) * 2)), u16 *, 0x10);
    return arg2 +
           (((M2C_FIELD(temp_r4, u8 *, 3) << 0x10) + (M2C_FIELD(temp_r4, u8 *, 1) + (M2C_FIELD(temp_r4, u8 *, 2) << 8))) * 4);
}
