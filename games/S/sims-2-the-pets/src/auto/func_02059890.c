/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_020d4f20();                /* extern */

void func_02059890(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        if (M2C_FIELD((arg0 + var_r4), u8 *, 0x1214) != 0) {
            func_020d4f20(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x2B14), 1);
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
}
