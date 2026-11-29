/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02011008(s32, s32, u32);                 /* extern */
M2C_UNK func_ov123_02068be0(u32, M2C_UNK);          /* extern */
s32 func_ov123_02068d20(u32 *, M2C_UNK);            /* extern */

s32 func_ov123_020715e8(s32 arg0, u32 arg1, M2C_UNK arg2) {
    u32 sp0;
    s32 temp_r0;
    s32 var_r7;
    u32 var_r6;

    var_r7 = arg0;
    var_r6 = arg1;
loop_1:
    temp_r0 = func_ov123_02068d20(&sp0, arg2);
    if (sp0 == 0) {
        return -1;
    }
    if (sp0 > var_r6) {
        sp0 = var_r6;
    }
    func_02011008(temp_r0, var_r7, sp0);
    func_ov123_02068be0(sp0, arg2);
    var_r6 -= sp0;
    var_r7 += sp0;
    if ((s32) var_r6 <= 0) {
        return 0;
    }
    goto loop_1;
}
