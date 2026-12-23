/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02029ac8();                    /* extern */

void func_02029ea0(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r5;

    sp0     = arg1;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x10);
    var_r4  = 0;
    if (temp_r7 > 0) {
        var_r5 = 0;
        do {
            func_02029ac8(M2C_FIELD(arg0, s32 *, 0) + var_r5, sp0);
            var_r4 += 1;
            var_r5 += 0x44;
        } while (var_r4 < temp_r7);
    }
}
