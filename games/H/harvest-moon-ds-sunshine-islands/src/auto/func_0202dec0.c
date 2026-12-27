#include "m2c.h"

s32 func_02021efc();                        /* extern */
s32 func_0202204c();                    /* extern */

s32 func_0202dec0(void *arg0, s32 arg1) {
    s32 var_r1;
    u32 var_r6;
    void *var_r7;

    var_r7 = arg0;
    var_r6 = 0;
loop_1:
    if (M2C_FIELD(var_r7, u16 *, 0xC) != 0) {
        var_r1 = func_0202204c(arg1, 0x2F);
        if (var_r1 == 0) {
            var_r1 = arg1;
        }
        if (func_02021efc(M2C_FIELD(var_r7, s32 *, 8), var_r1) == 0) {
            M2C_FIELD(arg0, s32 *, 0x1800) = (s32) ((var_r6 * 0x30) + (s32) arg0);
            return 1;
        }
        goto block_6;
    }
block_6:
    var_r6 += 1;
    var_r7 += 0x30;
    if (var_r6 >= 0x80U) {
        return 0;
    }
    goto loop_1;
}
