#include "m2c.h"

s32 func_02033838();                        /* extern */

s32 func_0205ddb4(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - (M2C_FIELD(arg1, s16 *, 4) << 0xC));
loop_1:
    temp_r0 = func_02033838(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34) + (M2C_FIELD(arg1, s16 *, 4) << 0xC));
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + (temp_r0 << 0xC));
        return 1;
    }
    var_r4 += 1;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 0x8000);
    if (var_r4 >= 0x20) {
        return 0;
    }
    goto loop_1;
}
