/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028e34();           /* extern */
s32 func_02028e58();                /* extern */
M2C_UNK func_02136ea8();               /* extern */

void func_0202947c(void *arg0, s32 arg1, u32 *arg2) {
    u32 sp0;
    s32 temp_r7;
    u32 var_r4;

    var_r4 = 0;
    sp0    = (u32) M2C_FIELD((*M2C_FIELD(arg0, s32 **, 8) + (arg1 * 4)), u16 *, 2);
    if (arg2 != NULL) {
        var_r4 = *arg2;
        sp0    = var_r4 + 1;
    }
    if (var_r4 < sp0) {
        do {
            temp_r7 = func_02028e58(arg0, arg1, var_r4);
            func_02136ea8(func_02028e34(arg0, arg1, var_r4, 1) + 0x12, temp_r7 + 0x12, 0xC);
            var_r4 += 1;
        } while (var_r4 < sp0);
    }
}
