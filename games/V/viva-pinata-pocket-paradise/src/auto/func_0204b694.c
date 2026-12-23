/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207af20();         /* extern */
s32 *func_0207c4c8();                     /* extern */
s32 *func_0207c4ec();                /* extern */
M2C_UNK func_0207c670();                       /* extern */
M2C_UNK func_0207c684();        /* extern */
s32 *func_02083010();                       /* extern */
M2C_UNK func_02083040();                       /* extern */

s32 func_0204b694(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 sp4;
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *var_r4;
    s32 var_r6;

    var_r6 = 0;
    sp4    = arg2;
    sp8    = arg3;
    if (arg3 != 0) {
        temp_r0 = func_02083010(4, 0x3D);
        var_r4  = temp_r0;
        if (var_r4 != NULL) {
            var_r4 = func_0207c4ec(temp_r0, arg0, sp8);
        }
    } else {
        temp_r0_2 = func_02083010(4, 0x3D);
        var_r4    = temp_r0_2;
        if (var_r4 != NULL) {
            var_r4 = func_0207c4c8(temp_r0_2, arg0);
        }
    }
    if (var_r4 != NULL) {
        func_0207c684(var_r4, 0xF0, 2, 1);
        var_r6 = func_0207af20(*var_r4, 2, arg1, sp4, 1);
        if (var_r4 != NULL) {
            func_0207c670(var_r4);
            func_02083040(var_r4);
        }
    }
    return var_r6;
}
