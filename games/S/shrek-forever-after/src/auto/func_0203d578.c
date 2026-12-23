/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02141f20;

void func_0203d578(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg2 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(&data_02141f20, s32 *, 0x14) = (s32) ((var_r2 << 0xF) | (arg0 | (arg1 << 0x10)));
}
