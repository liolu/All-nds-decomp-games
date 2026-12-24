/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cafb4();                /* extern */

void func_020cb018(s32 arg0) {
    u8 var_r4;

    var_r4 = 1;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x14) != 0) {
            func_020cafb4(arg0, var_r4, 1);
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0xBU);
}
