#include "m2c.h"

M2C_UNK func_0201ceb4();               /* extern */
s32 func_ov008_021aa660();            /* extern */
M2C_UNK func_ov008_021aa740();          /* extern */

s32 func_ov008_021b0978(s32 arg0, u32 arg1, M2C_UNK arg2) {
    u32 sp0;
    s32 temp_r0;
    s32 var_r7;
    u32 var_r6;

    var_r7 = arg0;
    var_r6 = arg1;
loop_1:
    temp_r0 = func_ov008_021aa660(&sp0, arg2);
    if (sp0 == 0) {
        return -1;
    }
    if (sp0 > var_r6) {
        sp0 = var_r6;
    }
    func_0201ceb4(temp_r0, var_r7, sp0);
    func_ov008_021aa740(sp0, arg2);
    var_r6 -= sp0;
    var_r7 += sp0;
    if ((s32) var_r6 <= 0) {
        return 0;
    }
    goto loop_1;
}
