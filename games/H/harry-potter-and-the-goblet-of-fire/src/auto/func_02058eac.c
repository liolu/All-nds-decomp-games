/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020246f0();                        /* extern */
M2C_UNK func_02058ef0();               /* extern */
M2C_UNK func_02058f38();     /* extern */

void func_02058eac(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r3;

    if (arg0 != arg1) {
        var_r0 = func_020246f0(arg1 - arg0, 0x10);
        var_r3 = 0;
        if (var_r0 != 1) {
            do {
                var_r3 += 1;
                var_r0 = var_r0 >> 1;
            } while (var_r0 != 1);
        }
        func_02058f38(arg0, arg1, 0, var_r3 * 2, arg2);
        func_02058ef0(arg0, arg1, arg2);
    }
}
