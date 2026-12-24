#include "m2c.h"

s32 func_020997e0(M2C_UNK);                         /* extern */
s32 func_020a261c(s32, M2C_UNK, M2C_UNK);           /* extern */
extern s32 data_020d6be8;

void func_020a2804(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r0;

    if (data_020d6be8 != 0) {
        return;
    }
    var_r0 = func_020997e0(0x1E8);
    if (var_r0 != 0) {
        var_r0 = func_020a261c(var_r0, arg0, arg1);
    }
    data_020d6be8 = var_r0;
}
