/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d40a8();                                /* extern */
M2C_UNK func_020d48a0();                    /* extern */

void func_020f80a4(void *arg0) {
    s32 temp_r4;
    u32 var_r4;

    temp_r4 = (s32) M2C_FIELD(arg0, u8 *, 0x73) >> 3;
    if (temp_r4 != 0) {
        if ((u32) temp_r4 > 0x1EU) {
            var_r4 = temp_r4 - 0x1E;
        } else {
            var_r4                         = 1;
            M2C_FIELD(arg0, s32 *, 0x18AC) = 0;
        }
        if (var_r4 > 6U) {
            var_r4 = 6;
        }
        func_020d48a0(func_020d40a8(), var_r4);
    }
}
