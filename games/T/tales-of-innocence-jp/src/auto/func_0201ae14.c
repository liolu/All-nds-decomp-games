/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0201ae7c();                      /* extern */
M2C_UNK func_0201aec4();            /* extern */

s32 func_0201ae14(s32 arg0, void *arg1) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;

    var_r6 = -1;
    var_r5 = 0;
loop_1:
    if ((u32) M2C_FIELD(arg1, u16 *, 0x16) >= (u32) M2C_FIELD(func_0201ae7c(arg0, var_r5), u16 *, 0x16)) {
        var_r6 = var_r5;
    } else {
        var_r5 += 1;
        if (var_r5 < 5) {
            goto loop_1;
        }
    }
    if (var_r6 >= 4) {
        func_0201aec4(arg0, 4, arg1);
    } else if (var_r6 >= 0) {
        var_r5_2 = 4;
        if (var_r6 < 4) {
            do {
                func_0201aec4(arg0, var_r5_2, func_0201ae7c(arg0, var_r5_2 - 1));
                var_r5_2 -= 1;
            } while (var_r5_2 > var_r6);
        }
        func_0201aec4(arg0, var_r6, arg1);
    }
    return var_r6;
}
