#include "m2c.h"

s32 func_0206b090(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020f0f10;

s32 func_02066434(M2C_UNK arg0) {
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(&data_020f0f10, s32 *, 4) == 0) {
        return 0;
    }
    var_r4 = M2C_FIELD(&data_020f0f10, s32 *, 4) + 0x1A0;
    var_r5 = 0;
loop_3:
    if (func_0206b090(var_r4, arg0) != 0) {
        return var_r4;
    }
    var_r5 += 1;
    var_r4 += 0x2F8;
    if (var_r5 >= 0xD) {
        return 0;
    }
    goto loop_3;
}
