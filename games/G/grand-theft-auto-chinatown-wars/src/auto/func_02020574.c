/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02020574(s32 arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r1;
    s32 temp_r3;
    s32 var_r5;

    var_r1  = 0;
    temp_r4 = arg0 + 0x1D88;
    var_r5  = M2C_FIELD(arg0, void **, 0x1D88);
    if (var_r5 != temp_r4) {
        do {
            temp_r3 = M2C_FIELD(var_r5, void **, 0);
            temp_r2 = M2C_FIELD(var_r5, s32 *, 0xA8);
            temp_r0 = M2C_FIELD(var_r5, s32 *, 0xAC);
            var_r5  = temp_r3;
            var_r1 += temp_r2 - temp_r0;
        } while (temp_r3 != temp_r4);
    }
    return var_r1;
}
