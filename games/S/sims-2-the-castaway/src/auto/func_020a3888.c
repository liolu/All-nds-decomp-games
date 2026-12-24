#include "m2c.h"

M2C_UNK func_020a249c(s32);                         /* extern */
M2C_UNK func_020a38d4(s32, u8);                     /* extern */

void func_020a3888(s32 arg0) {
    s32 temp_r6;
    u8 var_r7;

    var_r7 = 0;
    do {
        temp_r6 = (var_r7 * 0x24) + (arg0 + 0xE8);
        func_020a249c(temp_r6);
        if (M2C_FIELD(temp_r6, s32 *, 8) & 0x100) {
            func_020a38d4(arg0, var_r7);
        }
        var_r7 += 1;
    } while ((u32) var_r7 < 4U);
}
