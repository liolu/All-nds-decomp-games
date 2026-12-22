#include "m2c.h"

s32 func_0204a760();                /* extern */

s32 func_0204b474(void *arg0, s16 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 var_r7;
    s32 var_r9;

    var_r9  = arg2;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x30);
    if (var_r9 < arg3) {
        var_r7 = var_r9 << 0xC;
    loop_2:
        temp_r0 = func_0204a760(arg0, temp_r6, M2C_FIELD(arg0, s32 *, 0x34) + var_r7);
        if (temp_r0 != 0) {
            *arg1 = var_r9 + temp_r0;
            return 1;
        }
        var_r9 += 8;
        var_r7 += 0x8000;
        if (var_r9 >= arg3) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    if (var_r9 > arg3) {
        temp_r0_2 = func_0204a760(arg0, temp_r6, M2C_FIELD(arg0, s32 *, 0x34) + (arg3 << 0xC));
        if (temp_r0_2 != 0) {
            *arg1 = arg3 + temp_r0_2;
            return 1;
        }
    }
    return 0;
}
