/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02031c10();                        /* extern */
M2C_UNK func_02031c78();               /* extern */
s32 func_020329a4();                                /* extern */
s32 func_020329b4();                                /* extern */
s32 func_020329c4();                                /* extern */
s32 func_020329d4();                                /* extern */

void func_02034338(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp4;
    s32 sp0;
    s32 temp_r1;
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    sp0    = arg1;
    sp4    = arg2;
    if (var_r5 <= arg2) {
        do {
            var_r4 = sp0;
            if (var_r4 <= arg3) {
                do {
                    if ((var_r5 >= func_020329a4()) && (var_r4 >= func_020329c4()) && (var_r5 < func_020329b4()) &&
                        (var_r4 < func_020329d4()) &&
                        ((temp_r1 = 7 & func_02031c10(var_r5, var_r4), (temp_r1 == arg5)) || (temp_r1 == arg6) ||
                         (arg5 == -1)) &&
                        (temp_r1 != 3)) {
                        func_02031c78(var_r5, var_r4, arg4);
                    }
                    var_r4 += 1;
                } while (var_r4 <= arg3);
            }
            var_r5 += 1;
        } while (var_r5 <= sp4);
    }
}
