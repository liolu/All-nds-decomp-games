/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201c6ac();               /* extern */

void func_02019bd4(s32 arg0) {
    s32 temp_r0;
    u32 var_r4;

    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x15E0);
        if ((temp_r0 != 0) && (temp_r0 != (arg0 + 0x8F4)) && (temp_r0 != (arg0 + 0x944))) {
            func_0201c6ac(arg0, var_r4, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10U);
}
