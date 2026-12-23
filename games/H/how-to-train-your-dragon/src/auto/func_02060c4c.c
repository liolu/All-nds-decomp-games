/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02060c4c(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    void *var_r0;

    var_r0 = arg0;
    var_r4 = 0;
    var_r3 = 0x270F;
    var_r5 = 0;
loop_1:
    temp_r2 = M2C_FIELD(var_r0, s32 *, 0x290);
    if (temp_r2 <= 0) {
        return var_r5;
    }
    temp_r2_2 = temp_r2 >> 0xC;
    if (temp_r2_2 < var_r3) {
        var_r3 = temp_r2_2;
        var_r4 = var_r5;
    }
    var_r5 += 1;
    var_r0 += 0x14;
    if (var_r5 >= 6) {
        return var_r4;
    }
    goto loop_1;
}
