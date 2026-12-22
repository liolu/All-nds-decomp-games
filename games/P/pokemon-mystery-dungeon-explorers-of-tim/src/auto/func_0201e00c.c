#include "m2c.h"

void *func_0201d88c();                       /* extern */
s32 func_0201e0dc();                              /* extern */
M2C_UNK func_0201e21c(); /* extern */

void func_0201e00c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    s16 temp_r0;
    s32 var_r6;
    u32 temp_r0_2;

    var_r6  = arg1;
    temp_r0 = M2C_FIELD(func_0201d88c(arg3), s16 *, 6);
    if ((s32) temp_r0 < 0xC) {
        temp_r0_2 = 0xC - temp_r0;
        var_r6 += (s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1;
    }
    func_0201e21c(arg0, var_r6, arg2, arg3, func_0201e0dc(arg4));
}
