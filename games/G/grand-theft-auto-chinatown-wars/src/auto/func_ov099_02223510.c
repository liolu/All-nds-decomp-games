/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020abf24();                          /* extern */
M2C_UNK func_ov099_02223484();                /* extern */

void func_ov099_02223510(void *arg0) {
    s32 temp_r0;
    u32 var_r0;

    if (func_020a74d8(arg0 + 0x34) == 0) {
        func_ov099_02223484(arg0);
        return;
    }
    if (func_020a6f30(arg0 + 0x34) == 0) {
        func_ov099_02223484(arg0);
        return;
    }
    if (func_020abf24(arg0 + 0x34) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 < 1U) {
        func_ov099_02223484(arg0);
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x3C) + 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    if (temp_r0 > 5) {
        func_ov099_02223484(arg0);
    }
}
