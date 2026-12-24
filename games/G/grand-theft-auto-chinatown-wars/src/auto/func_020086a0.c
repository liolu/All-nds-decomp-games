/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009b90();                            /* extern */

void func_020086a0(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x42C) != 0) {
            func_02009b90();
        }
        if (M2C_FIELD(var_r5, s32 *, 4) != 0) {
            func_02009b90();
        }
        if (M2C_FIELD(var_r5, s32 *, 0x43C) != 0) {
            func_02009b90();
        }
        if (M2C_FIELD(var_r5, s32 *, 0x14) != 0) {
            func_02009b90();
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4U);
}
