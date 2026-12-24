#include "m2c.h"

s32 func_02089760(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */
s32 func_020a3ccc(s32, s32, s32);                   /* extern */

void *func_02063c70(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_r0                    = func_020997e0(0x4C);
    if (var_r0 != 0) {
        var_r0 = func_02089760(var_r0, arg1, 9);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    if (arg2 != 0) {
        var_r0_2 = func_020997e0(0xC);
        if (var_r0_2 != 0) {
            var_r0_2 = func_020a3ccc(var_r0_2, M2C_FIELD(arg0, s32 *, 4), arg2);
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0_2;
    }
    return arg0;
}
