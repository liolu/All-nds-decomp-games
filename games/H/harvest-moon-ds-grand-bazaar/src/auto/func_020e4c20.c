#include "m2c.h"

s32 func_020bbd74();                    /* extern */
M2C_UNK func_020e6034();                         /* extern */
M2C_UNK func_020e6054();                    /* extern */
extern void *data_0227e320;

void func_020e4c20(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = M2C_FIELD(data_0227e320, u8 *, 0x1A) - arg0;
    if (var_r4 < 0) {
        var_r4 = 0 - var_r4;
    }
    if (var_r4 < 2) {
        var_r0 = 0;
    } else {
        var_r0 = 0x7F;
        if (var_r4 < 6) {
            var_r0 = func_020bbd74(0x7F, 6 - var_r4);
        }
    }
    func_020e6034(var_r0);
    if (var_r4 < 2) {
        var_r1 = -0x100;
    } else if (var_r4 >= 6) {
        var_r1 = 0x100;
    } else {
        var_r1 = func_020bbd74(0x200, 6 - var_r4) - 0x100;
    }
    func_020e6054(0xFFFF, var_r1);
}
