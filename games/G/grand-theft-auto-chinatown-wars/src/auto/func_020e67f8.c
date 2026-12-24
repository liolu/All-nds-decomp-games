/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e6854();
s32 func_020e67f8(void *arg0) {
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r7 = 1;
    var_r2 = 1;
    var_r3 = 1;
    var_r4 = 1;
    var_r5 = 1;
    var_r6 = 1;
    if ((M2C_FIELD(arg0, u8 *, 0x416) != 0x12) && (M2C_FIELD(arg0, u8 *, 0x416) != 0x22)) {
        var_r6 = 0;
    }
    if ((var_r6 == 0) && (M2C_FIELD(arg0, u8 *, 0x416) != 4)) {
        var_r5 = 0;
    }
    if ((var_r5 == 0) && (M2C_FIELD(arg0, u8 *, 0x416) != 7)) {
        var_r4 = 0;
    }
    if ((var_r4 == 0) && (M2C_FIELD(arg0, u8 *, 0x416) != 3)) {
        var_r3 = 0;
    }
    if ((var_r3 == 0) && (M2C_FIELD(arg0, u8 *, 0x416) != 0x25)) {
        var_r2 = 0;
    }
    if ((var_r2 == 0) && (func_020e6854((s32) arg0) == 0)) {
        var_r7 = 0;
    }
    return var_r7;
}
