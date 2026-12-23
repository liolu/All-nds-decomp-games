/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02006688();          /* extern */

void func_0200673c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r5;

    var_r5  = arg1;
    sp0     = arg0;
    temp_r0 = var_r5 + arg3;
    sp4     = arg2;
    sp8     = temp_r0;
    if (var_r5 < temp_r0) {
        temp_r6 = sp4 + arg4;
        do {
            var_r4 = sp4;
            if (var_r4 < temp_r6) {
                do {
                    func_02006688(sp0, var_r5, var_r4, (u16) arg5);
                    var_r4 += 1;
                } while (var_r4 < temp_r6);
            }
            var_r5 += 1;
        } while (var_r5 < sp8);
    }
}
