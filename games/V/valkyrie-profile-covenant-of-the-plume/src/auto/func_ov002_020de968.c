#include "m2c.h"

extern u16 data_020b8258;

s32 func_ov002_020de968(void *arg0, s32 arg1) {
    s16 temp_r5_2;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r5;

    var_r2 = 0;
    var_r3 = 0;
loop_1:
    M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) + M2C_FIELD(arg0, s16 *, 6));
    temp_r5                   = M2C_FIELD(arg0, u8 *, 1);
    if (temp_r5 != 1) {
        if ((temp_r5 == 2) && ((s32) M2C_FIELD(arg0, s16 *, 4) < 0)) {
            if (arg1 == 0) {
                M2C_FIELD(arg0, s16 *, 4) = 1;
            } else {
                M2C_FIELD(arg0, s16 *, 4) = 0;
            }
            var_r2 = 1;
        }
    } else {
        temp_r5_2 = M2C_FIELD(arg0, s16 *, 2);
        if ((s32) M2C_FIELD(arg0, s16 *, 4) > (s32) temp_r5_2) {
            var_r2                    = 1;
            M2C_FIELD(arg0, s16 *, 4) = temp_r5_2;
        }
    }
    if (var_r3 != data_020b8258) {
        var_r3 += 1;
        goto loop_1;
    }
    return var_r2;
}
