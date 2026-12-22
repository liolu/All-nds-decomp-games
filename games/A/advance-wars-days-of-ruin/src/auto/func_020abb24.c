#include "m2c.h"

s32 func_020a8ff4();                          /* extern */

s16 func_020abb24(void *arg0) {
    s16 temp_r4_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    temp_r4_3 = M2C_FIELD(arg0, s16 *, 0x2A);
    if (temp_r4_3 != func_020a8ff4(arg0 + 0x30)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 & 0xFF) {
        M2C_FIELD(arg0, s8 *, 0x54) = 1;
        temp_r4_2                   = func_020a8ff4(arg0 + 0x30);
        return (s16) (temp_r4_2 + func_020a8ff4(arg0 + 0x54));
    }
    temp_r4 = func_020a8ff4(arg0 + 0x30);
    return (s16) (temp_r4 + func_020a8ff4(arg0 + 0x54));
}
