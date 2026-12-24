/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c4bc();               /* extern */

void func_02066b1c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD(var_r5, s32 *, 0xB8);
        if (temp_r0 != 0) {
            func_0200c4bc(temp_r0, arg1, arg2);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 5U);
}
