/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_ov002_02200f04();              /* extern */

void func_ov002_02200ec4(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if ((arg1 == 0) && (M2C_FIELD((arg0 + (var_r4 << 5)), u8 *, 0x48C) == 0)) {

        } else {
            func_ov002_02200f04(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 0x14);
}
