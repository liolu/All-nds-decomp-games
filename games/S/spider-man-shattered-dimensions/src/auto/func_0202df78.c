/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e370;

void func_0202df78(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg2 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(&data_0215e370, s32 *, 0x18) = (s32) ((var_r2 << 0xF) | (arg0 | (arg1 << 0x10)));
}
