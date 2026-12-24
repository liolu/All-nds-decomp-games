#include "m2c.h"

s32 func_0202596c();
s32 func_ov010_021fdc64(s32 arg0, s32 arg1) {
    f32 temp_r8;
    s32 var_r9;

    temp_r8 = M2C_FIELD(((arg1 * 0x2C) + arg0), f32 *, 0x4FC);
    var_r9  = 0;
loop_1:
    if ((temp_r8 > (0.1f + (0.2f * (f32) var_r9))) && (temp_r8 <= (0.3f + (0.2f * (f32) var_r9)))) {
        return func_0202596c(arg0 + 0xC, 6 - var_r9, 0xA);
    }
    var_r9 += 1;
    if (var_r9 >= 9) {
        return 7;
    }
    goto loop_1;
}
