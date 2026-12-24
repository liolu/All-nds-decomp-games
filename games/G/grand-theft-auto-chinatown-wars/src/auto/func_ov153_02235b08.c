/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02cc;

void func_ov153_02235b08(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x4C)), u8 *, 0x3C) != 0) {
        var_r1 = 2;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) data_027e02cc;
}
