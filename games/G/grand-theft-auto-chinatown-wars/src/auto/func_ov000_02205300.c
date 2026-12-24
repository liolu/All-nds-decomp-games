/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c11b4();               /* extern */
s32 func_ov000_02205380();               /* extern */

void func_ov000_02205300(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x1C) != 0) {
            func_020c11b4(func_ov000_02205380(arg0, var_r4), 0xD, 0);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0xA);
}
