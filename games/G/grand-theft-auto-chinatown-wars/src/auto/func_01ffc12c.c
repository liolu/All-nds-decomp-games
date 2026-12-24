/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffc12c(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_r1;
    s32 *var_r3_2;
    s32 var_r3;

    if (1 & arg2) {
        var_r3 = arg1 + 0xC;
    } else {
        var_r3 = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) * (M2C_UNK *) var_r3;
    if (2 & arg2) {
        var_r3_2 = arg1 + 0x10;
    } else {
        var_r3_2 = arg1 + 4;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) *var_r3_2;
    if (arg2 & 4) {
        var_r1 = arg1 + 0x14;
    } else {
        var_r1 = arg1 + 8;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) *var_r1;
    return arg0;
}
