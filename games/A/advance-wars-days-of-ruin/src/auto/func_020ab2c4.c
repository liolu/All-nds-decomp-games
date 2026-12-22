#include "m2c.h"

M2C_UNK func_020a8f8c();                      /* extern */
s32 func_020a8ff4();                          /* extern */

void func_020ab2c4(void *arg0) {
    s16 temp_r4;
    s32 var_r0;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0x2A);
    if (temp_r4 != func_020a8ff4(arg0 + 0x30)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (!(var_r0 & 0xFF)) {
        M2C_FIELD(arg0, s8 *, 0x54) = 4;
    }
    func_020a8f8c(arg0 + 0x30);
    func_020a8f8c(arg0 + 0x42);
    func_020a8f8c(arg0 + 0x54);
}
