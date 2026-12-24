#include "m2c.h"

s32 func_0208dab4(s32, M2C_UNK);                    /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */
extern M2C_UNK data_020c7ee4;

void func_0208da68(void) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = func_020997e0(0x11C);
    if (var_r0 != 0) {
        var_r0 = func_0208dab4(var_r0, 1);
    }
    M2C_FIELD(&data_020c7ee4, s32 *, 0) = var_r0;
    var_r0_2                            = func_020997e0(0x11C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0208dab4(var_r0_2, 0);
    }
    M2C_FIELD(&data_020c7ee4, s32 *, 4) = var_r0_2;
}
