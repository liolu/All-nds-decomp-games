#include "m2c.h"

s32 func_ov033_021fdef8(s32 arg0, f32 arg1, f32 arg2) {
    s32 sp0;
    void *var_r5;
    s32 var_r11;
    s32 var_r6;
    f32 temp_r0;
    f32 temp_r0_2;

    var_r5  = arg0 + 0x41C;
    var_r11 = 0xA000;
    sp0     = -1;
    var_r6  = 0;
    do {
        temp_r0   = (f32) M2C_FIELD(var_r5, s32 *, 0) / 4096.0f;
        temp_r0_2 = (f32) M2C_FIELD(var_r5, s32 *, 4) / 4096.0f;
        if ((((temp_r0 - arg1) * (temp_r0 - arg1)) + ((temp_r0_2 - arg2) * (temp_r0_2 - arg2))) < 0.1736111f) {
            if (M2C_FIELD(var_r5, s32 *, 8) < var_r11) {
                var_r11 = M2C_FIELD(var_r5, s32 *, 8);
                sp0     = var_r6;
            }
        }
        var_r6 += 1;
        var_r5 += 0x20;
    } while (var_r6 < 6);
    return sp0;
}
