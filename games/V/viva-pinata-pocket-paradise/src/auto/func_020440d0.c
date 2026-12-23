/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020440d0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    var_r3  = temp_r4 - 0xD;
    var_r4  = temp_r4 + 0xD;
    var_r0  = temp_r5 - 0xD;
    var_r5  = temp_r5 + 0xD;
    if (var_r3 < 0xD) {
        var_r3 = 0;
    }
    if (var_r4 > 0xF3) {
        var_r4 = 0x100;
    }
    if (var_r0 < 0xD) {
        var_r0 = 0;
    }
    if (var_r5 > 0xB3) {
        var_r5 = 0xC0;
    }
    if ((arg1 >= var_r3) && (arg1 <= var_r4) && (arg2 >= var_r0) && (arg2 <= var_r5)) {
        return 1;
    }
    return 0;
}
