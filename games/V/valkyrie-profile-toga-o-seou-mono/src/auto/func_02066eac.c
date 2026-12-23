#include "m2c.h"

s32 func_02066eac(s32 arg0, s32 arg1) {
    s32 *var_r2;
    s32 *var_r3;
    s32 var_ip;

    var_r2 = NULL;
    var_ip = 0;
    var_r3 = arg0 + 0x80;
loop_1:
    if (*var_r3 == arg1) {
        var_r2 = var_r3;
    } else {
        var_ip += 1;
        var_r3 = (s32 *) ((s8 *) var_r3 + 8);
        if (var_ip < 0x10) {
            goto loop_1;
        }
    }
    if (M2C_FIELD(var_r2, u8 *, 7) != 3) {
        return 0;
    }
    M2C_FIELD(var_r2, s32 *, 0) = 0;
    M2C_FIELD(var_r2, s16 *, 4) = 0;
    M2C_FIELD(var_r2, s8 *, 6)  = 0;
    M2C_FIELD(var_r2, u8 *, 7)  = 0U;
    return 1;
}
