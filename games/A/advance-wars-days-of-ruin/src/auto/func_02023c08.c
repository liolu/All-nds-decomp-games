#include "m2c.h"

M2C_UNK func_02008048();               /* extern */
s32 func_0201d59c();                  /* extern */
M2C_UNK func_0201d67c();                /* extern */

s32 func_02023c08(s32 arg0, u32 arg1, M2C_UNK arg2) {
    u32 sp0;
    s32 temp_r0;
    s32 var_r7;
    u32 var_r6;

    var_r7 = arg0;
    var_r6 = arg1;
loop_1:
    temp_r0 = func_0201d59c(&sp0, arg2);
    if (sp0 == 0) {
        return -1;
    }
    if (sp0 > var_r6) {
        sp0 = var_r6;
    }
    func_02008048(temp_r0, var_r7, sp0);
    func_0201d67c(sp0, arg2);
    var_r6 -= sp0;
    var_r7 += sp0;
    if ((s32) var_r6 <= 0) {
        return 0;
    }
    goto loop_1;
}
