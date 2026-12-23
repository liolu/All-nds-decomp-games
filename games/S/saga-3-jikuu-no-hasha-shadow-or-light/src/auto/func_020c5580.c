/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_02027970();                  /* extern */
s32 func_02042270();                  /* extern */
s32 func_020520a4();                                /* extern */
M2C_UNK func_020c55bc();                            /* extern */

s32 func_020c5580(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r6;
    s32 var_r0;

    func_020c55bc();
    temp_r6 = func_020520a4();
    if (func_02027970(arg1, &sp0) != 0) {
        var_r0 = func_02042270(temp_r6, &sp0);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
    if (var_r0 == 0) {
        return 0;
    }
    return 1;
}
