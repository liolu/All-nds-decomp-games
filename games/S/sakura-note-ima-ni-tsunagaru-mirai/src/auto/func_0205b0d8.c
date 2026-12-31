#include "m2c.h"

s32 func_02008a40();
void func_0205ad1c();
void func_0205acc8();
s32 func_0205adc8();       /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_02094138;

s32 func_0205b0d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp2C[9];
    s32 sp8[9];
    s32 var_r0;
    s32 var_r5;

    var_r0 = arg1;
    var_r5 = 0;
    if (arg1 != 0) {
        var_r0 = func_02008a40(var_r0, &data_020940d0, &data_02094138, -1);
    }
    if (arg4 != 0) {
        if ((arg4 != 0) && (M2C_FIELD(var_r0, s32 *, 0x3B0) != 0)) {
            goto block_7;
        }
    } else {
block_7:
        func_0205ad1c(arg0, sp2C, arg1);
        func_0205acc8(arg0, sp8, arg2, arg3, 0, 1);
        var_r5 = func_0205adc8(arg0, sp2C, sp8);
    }
    return var_r5;
}
