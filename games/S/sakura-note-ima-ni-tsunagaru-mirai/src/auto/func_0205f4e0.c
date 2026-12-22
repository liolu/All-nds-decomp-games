#include "m2c.h"

s32 func_0205f4e0(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_r2;
    s32 var_r3;
    void *var_r0;
    void *var_r3_2;

    var_r0   = arg0;
    var_r3_2 = var_r0;
    var_r2   = 0;
loop_1:
    if (M2C_FIELD(var_r3_2, s32 *, 0x5E0) == *arg2) {
        return var_r2;
    }
    var_r2 += 1;
    var_r3_2 += 0xC;
    if (var_r2 >= 4) {
        var_r3 = 0;
    loop_5:
        if (M2C_FIELD(var_r0, s32 *, 0x5E0) == -1) {
            return var_r3;
        }
        var_r3 += 1;
        var_r0 += 0xC;
        if (var_r3 >= 4) {
            return -1;
        }
        goto loop_5;
    }
    goto loop_1;
}
