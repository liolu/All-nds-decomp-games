#include "m2c.h"

M2C_UNK func_0205e56c();                        /* extern */
M2C_UNK func_020634cc();                        /* extern */

void func_0205e2e0(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    u8 temp_r1;

    temp_r1 = *arg0;
    if ((temp_r1 & 7) == 7) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r0 = temp_r1 & 0x38;
    if ((temp_r0 != 0x18) && (temp_r0 != 0x20) && (temp_r0 != 0x28) && (temp_r0 != 0x30)) {
        func_0205e56c(arg0);
        func_020634cc(arg0);
    }
}
