#include "m2c.h"

s32 func_0209398c(s32);                             /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */
s32 func_0209a0d0(s32, s32);                        /* extern */
M2C_UNK func_0209a0f0(s32);                         /* extern */

void func_020a3f50(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_r4                   = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4 != 0) {
        func_0209a0f0(temp_r4);
        func_020997f8(temp_r4);
    }
    var_r4 = func_020997e0(8);
    if (var_r4 != 0) {
        var_r4 = func_0209a0d0(var_r4, func_0209398c(M2C_FIELD(arg0, s32 *, 4)));
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r4;
}
