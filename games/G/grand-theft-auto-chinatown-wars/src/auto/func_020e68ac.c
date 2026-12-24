/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02043c40();
s32 func_020e68ac(s32 arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r5;
    s32 var_r6;

    if (func_02043c40(arg0) == 0) {
        return 0;
    }
    var_r1 = 1;
    var_r2 = 1;
    var_r3 = 1;
    var_r5 = 1;
    var_r6 = 1;
    if ((M2C_FIELD(arg0, u8 *, 0x416) != 0x12) && (M2C_FIELD(arg0, u8 *, 0x416) != 0x22)) {
        var_r6 = 0;
    }
    if ((var_r6 == 0) && (M2C_FIELD(arg0, u8 *, 0x416) != 4)) {
        var_r5 = 0;
    }
    if ((var_r5 == 0) && (M2C_FIELD(arg0, u8 *, 0x416) != 7)) {
        var_r3 = 0;
    }
    if ((var_r3 == 0) && (M2C_FIELD(arg0, u8 *, 0x416) != 3)) {
        var_r2 = 0;
    }
    if ((var_r2 == 0) && (M2C_FIELD(arg0, u8 *, 0x416) != 0x25)) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return 1;
    }
    return 0;
}
