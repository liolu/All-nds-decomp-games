#include "m2c.h"

M2C_UNK func_020a25d0(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020a3948(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    u8 var_r6;

    var_r6 = 0;
    do {
        temp_r0 = (var_r6 * 0x24) + (arg0 + 0xE8);
        if (M2C_FIELD(temp_r0, s32 *, 8) & 0x80) {
            func_020a25d0(temp_r0, arg1, arg2);
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 4U);
}
