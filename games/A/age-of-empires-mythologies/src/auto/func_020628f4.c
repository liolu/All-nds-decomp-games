/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020613b0();                            /* extern */

void func_020628f4(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x14) != 0) {
            func_020613b0();
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 5U);
}
