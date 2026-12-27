#include "m2c.h"

s32 func_02031b78();                     /* extern */
s32 func_02031cfc();                    /* extern */

s32 func_02040c60(void *arg0, s32 arg1) {
    s32 var_r1;
    u32 var_r6;
    void *var_r7;

    var_r7 = arg0;
    var_r6 = 0;
loop_1:
    if (M2C_FIELD(var_r7, u16 *, 0x28) != 0) {
        var_r1 = func_02031cfc(arg1, 0x2F);
        if (var_r1 == 0) {
            var_r1 = arg1;
        }
        if (func_02031b78(var_r7 + 8, var_r1) == 0) {
            M2C_FIELD(arg0, s32 *, 0x2600) = (s32) ((var_r6 * 0x4C) + (s32) arg0);
            return 1;
        }
        goto block_6;
    }
block_6:
    var_r6 += 1;
    var_r7 += 0x4C;
    if (var_r6 >= 0x80U) {
        return 0;
    }
    goto loop_1;
}
