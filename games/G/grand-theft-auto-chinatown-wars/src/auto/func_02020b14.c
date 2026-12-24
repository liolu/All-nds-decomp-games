/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02020b14(s32 arg0, s32 arg1, void *arg2) {
    u32 temp_r2;

    temp_r2 = (arg1 + 1) * (M2C_FIELD(arg2, u8 *, 0) + (0x64 * M2C_FIELD(arg2, u8 *, 1)));
    if (3 & ((s32) M2C_FIELD((arg0 + (temp_r2 >> 2)), u8 *, 0x220) >> ((u32) (temp_r2 << 0x1E) >> 0x1D))) {
        return 1;
    }
    return 0;
}
