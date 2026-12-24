#include "m2c.h"

s32 func_020916d8(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
s32 func_020997e0(s32);                             /* extern */
extern M2C_UNK data_020c7eec;

void func_02091644(void) {
    s32 var_r0;
    s32 var_r0_2;

    M2C_FIELD((void *) 0x04000000, s32 *, 0) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & 0xFFCFFFEF) | 0x10);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) =
        (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & 0xFFCFFFEF) | 0x10);
    var_r0 = func_020997e0(0x19A8);
    if (var_r0 != 0) {
        var_r0 = func_020916d8(var_r0, 0x07000000, 6, 1);
    }
    M2C_FIELD(&data_020c7eec, s32 *, 0) = var_r0;
    var_r0_2                            = func_020997e0(0x19A8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020916d8(var_r0_2, 0x07000400, 7, 0);
    }
    M2C_FIELD(&data_020c7eec, s32 *, 4) = var_r0_2;
}
