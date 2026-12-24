/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov105_022292c4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) & ~0x40);
        var_r3                       = M2C_FIELD(arg0, s32 *, 0x98) | 0x80;
    } else {
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) | 0x40);
        var_r3                       = M2C_FIELD(arg0, s32 *, 0x98) & ~0x80;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
}
