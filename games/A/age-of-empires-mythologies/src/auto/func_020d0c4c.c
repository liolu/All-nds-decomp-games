/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d0b24();                        /* extern */
M2C_UNK func_020d0b30();               /* extern */
M2C_UNK func_020d0b44();               /* extern */
s32 func_020ee57c();                             /* extern */
s32 func_020ee7d8();                        /* extern */

void func_020d0c4c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    s32 var_r5_2;

    if (func_020ee57c(arg1) != 0) {
        var_r5 = 0;
    loop_2:
        if (func_020ee7d8(arg1, func_020d0b24(arg0, var_r5)) == 0) {
            var_r5 += 1;
            if (var_r5 >= 0x10) {
                var_r5_2 = 0;
            loop_5:
                func_020d0b24(arg0, var_r5_2);
                if (func_020ee57c() == 0) {
                    func_020d0b30(arg0, var_r5_2, arg1);
                    func_020d0b44(arg0, arg2, var_r5_2);
                    return;
                }
                var_r5_2 += 1;
                if (var_r5_2 >= 0x10) {

                } else {
                    goto loop_5;
                }
            } else {
                goto loop_2;
            }
        }
    }
}
