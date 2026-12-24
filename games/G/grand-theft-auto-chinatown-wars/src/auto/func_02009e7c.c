/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009e50();          /* extern */

void func_02009e7c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r6;
    u32 temp_r5;

    var_r3 = arg3;
    sp0    = arg0;
    sp4    = arg1;
    var_r6 = arg2;
    sp8    = arg4;
    if (arg1 < 0) {
        var_r3 += arg1;
        sp4 = 0;
    }
    if (var_r6 < 0) {
        sp8 += var_r6;
        var_r6 = 0;
    }
    if ((u32) (sp4 + var_r3) > 0x80U) {
        var_r3 = 0x80 - sp4;
        if (var_r3 < 0) {
            var_r3 = 0;
        }
    }
    if ((u32) (var_r6 + sp8) > 0x80U) {
        temp_r0 = 0x80 - var_r6;
        sp8     = temp_r0;
        if (temp_r0 < 0) {
            sp8 = 0;
        }
    }
    if (sp8 != 0) {
        temp_r5 = sp4 + var_r3;
        do {
            var_r4 = sp4;
            if ((u32) var_r4 < temp_r5) {
                do {
                    func_02009e50(sp0, (u32) var_r4, var_r6 + (sp8 - 1), arg5);
                    var_r4 += 1;
                } while ((u32) var_r4 < temp_r5);
            }
            temp_r0_2 = sp8 - 1;
            sp8       = temp_r0_2;
        } while (temp_r0_2 != 0);
    }
}
