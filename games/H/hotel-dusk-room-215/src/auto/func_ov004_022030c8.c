#include "m2c.h"

s32 func_ov004_022030c8(void *arg0) {
    s32 temp_r5;
    s32 var_r7;
    void *var_r8;

    var_r8 = arg0;
    var_r7 = 0;
loop_1:
    if ((f64) ((f32) M2C_FIELD(var_r8, s32 *, 0x720) / 4096.0f) > -0.15999999344348909) {
        return 1;
    }
    var_r7 += 1;
    var_r8 += 0x2C;
    if (var_r7 >= 2) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x71C) - M2C_FIELD(arg0, s32 *, 0x748);
        if (!((((f32) temp_r5 / 4096.0f) * ((f32) temp_r5 / 4096.0f)) >= 0.25f)) {
            return 1;
        }
        return 0;
    }
    goto loop_1;
}
