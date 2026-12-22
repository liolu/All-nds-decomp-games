#include "m2c.h"

s32 func_02033838();                        /* extern */

s32 func_0205de24(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4                    = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - (M2C_FIELD(arg1, s16 *, 4) << 0xC));
loop_1:
    temp_r0 = func_02033838(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg1, s16 *, 4) << 0xC));
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + (temp_r0 << 0xC));
        return 1;
    }
    var_r4 += 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x8000);
    if (var_r4 >= 0x20) {
        return 0;
    }
    goto loop_1;
}
