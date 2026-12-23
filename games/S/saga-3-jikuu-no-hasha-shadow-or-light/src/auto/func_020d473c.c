/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_02027970();                  /* extern */
M2C_UNK func_02037e38();                    /* extern */
s32 func_02042270();                  /* extern */
M2C_UNK func_020423f8();                    /* extern */
s32 func_020520a4();                                /* extern */

s32 func_020d473c(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_r0 != 0) {
        func_02037e38(temp_r0, M2C_FIELD(arg0, s32 *, 0x58));
        func_020423f8(func_020520a4(), M2C_FIELD(arg0, s32 *, 0xE4));
        M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    }
    temp_r6 = func_020520a4();
    if (func_02027970(arg1, &sp0) != 0) {
        var_r0 = func_02042270(temp_r6, &sp0);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = var_r0;
    if (var_r0 == 0) {
        return 0;
    }
    return 1;
}
