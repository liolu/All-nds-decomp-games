/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020de720();                         /* extern */
u32 func_020de76c();                                /* extern */
M2C_UNK func_020de814();                            /* extern */
s32 func_020de838();                                /* extern */
u32 func_020ded60();                                /* extern */
u32 func_020df260();                                /* extern */
u32 func_020df6bc();                                /* extern */
u32 func_020df758();                                /* extern */
u32 func_020dfd30();                                /* extern */
u32 func_020dfd88();                                /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

s32 func_020de388(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r5;

    var_r5 = func_020de76c();
    if (var_r5 == 1) {
        var_r5 = func_020dfd30();
    } else if (var_r5 < 7U) {
        temp_r4_2 = func_02114e50();
        var_r5    = func_020df758();
        func_020de720();
        func_02114e64(temp_r4_2);
    } else if (var_r5 < 9U) {
        var_r5 = func_020ded60();
    } else if (var_r5 < 0xAU) {
        var_r5 = func_020df6bc();
    } else if (var_r5 < 0x10U) {
        var_r5 = func_020dfd88();
    } else if (var_r5 == 0x11) {
        var_r5 = func_020df260();
    }
    func_020de720(var_r5);
    if (var_r5 == 0x10) {
        temp_r4 = func_020de838();
        func_020de814();
        return temp_r4;
    }
    if (var_r5 == 0x12) {
        func_020de814();
        return -1;
    }
    return 0;
}
