#include "m2c.h"

s32 func_02011f78(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020f0f10;

s32 func_020663dc(M2C_UNK arg0) {
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(&data_020f0f10, s32 *, 4) == 0) {
        return 0;
    }
    var_r4 = M2C_FIELD(&data_020f0f10, s32 *, 4) + 0x74;
    var_r5 = 0;
loop_3:
    if (func_02011f78(var_r4 + 4, arg0) == 0) {
        return var_r4 + 0x14;
    }
    var_r5 += 1;
    var_r4 += 0x30;
    if (var_r5 >= 6) {
        return 0;
    }
    goto loop_3;
}
