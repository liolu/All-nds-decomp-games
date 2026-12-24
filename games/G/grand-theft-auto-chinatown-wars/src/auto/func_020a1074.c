/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020a10c0();                         /* extern */

void *func_020a1074(void *arg0) {
    s32 var_r1;
    u32 var_r5;
    void *var_r2;

    var_r5 = arg0 + 0x80;
    do {
        func_020a10c0(var_r5);
        var_r5 += 0x4C0;
    } while (var_r5 < (u32) (arg0 + 0x1D00));
    var_r1                        = 0;
    M2C_FIELD(arg0, s8 *, 0x1D00) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D01) = 0;
    var_r2                        = arg0;
    M2C_FIELD(arg0, s8 *, 0x285C) = 0;
    do {
        M2C_FIELD(var_r2, s32 *, 8)   = 0;
        M2C_FIELD(var_r2, s32 *, 4)   = 0;
        M2C_FIELD(var_r2, s32 *, 0)   = 0;
        M2C_FIELD(var_r2, s16 *, 0xC) = 0;
        var_r1 += 1;
        var_r2 += 0x10;
    } while (var_r1 < 8);
    return arg0;
}
