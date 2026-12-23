/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffbd18();                        /* extern */
s32 func_01ffd0d4();                        /* extern */
s32 func_0207752c();                   /* extern */
extern s32 data_027e00d0;

s32 func_02015a30(s32 arg0, s32 (*arg1)(s32)) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    sp0    = 0;
    var_r4 = 0x7FFFFFFF;
    var_r5 = func_0207752c(data_027e00d0, 0x2E, sp0);
    if (var_r5 != 0) {
        do {
            if (arg1(var_r5) != 0) {
                temp_r0 = func_01ffd0d4(arg0, var_r5 + 0x2C);
                if (temp_r0 < var_r4) {
                    var_r4 = temp_r0;
                    sp0    = var_r5;
                }
            }
            var_r5 = func_01ffbd18(data_027e00d0, 0);
        } while (var_r5 != 0);
    }
    return sp0;
}
