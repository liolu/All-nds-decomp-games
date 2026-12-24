/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
s32 func_ov024_0222142c();                  /* extern */
s32 func_ov024_02221434();                       /* extern */
s32 func_ov024_02225d7c();                          /* extern */
M2C_UNK func_ov024_02225d80();   /* extern */

void func_ov024_02225d10(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[3];
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r7;

    sp0    = arg1;
    sp4    = arg2;
    var_r7 = -1;
    var_r4 = 0;
    if (func_ov024_02221434(arg0 + 0x1A0) > 0) {
    loop_2:
        func_ov024_0222142c(arg0 + 0x1A0, var_r4);
        if (func_ov024_02225d7c() != 0) {
            var_r7 = var_r4;
        } else {
            var_r4 += 1;
            if (var_r4 < func_ov024_02221434(arg0 + 0x1A0)) {
                goto loop_2;
            }
        }
    }
    if (var_r7 != -1) {
        func_02001ff8(sp8, sp0);
        func_ov024_02225d80(func_ov024_0222142c(arg0 + 0x1A0, var_r7), sp8, sp4);
    }
}
