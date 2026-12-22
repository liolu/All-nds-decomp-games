/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02019688();                             /* extern */
s16 func_02019d10();                                /* extern */
s32 func_0201a0dc();                        /* extern */
M2C_UNK func_0201a770();                    /* extern */
s32 func_0204a7a0();                    /* extern */

s16 func_020534bc(void *arg0, void *arg1, s32 arg2, s16 arg3) {
    s16 var_r5;
    s32 temp_r4;
    s32 temp_r4_2;

    var_r5 = arg3;
    if (func_0204a7a0(arg0 + 0x28, 1) != 0) {
        temp_r4 = func_02019688(M2C_FIELD(arg0, s16 *, 0x30));
        func_0201a770(func_0201a0dc(temp_r4, func_02019688(var_r5)), 0x42C80000);
        var_r5 = func_02019d10();
    }
    if (func_0204a7a0(arg1 + 0x28, 2) != 0) {
        temp_r4_2 = func_02019688(M2C_FIELD(arg1, s16 *, 0x32));
        func_0201a770(func_0201a0dc(temp_r4_2, func_02019688(var_r5)), 0x42C80000);
        var_r5 = func_02019d10();
    }
    return var_r5;
}
