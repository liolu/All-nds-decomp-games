#include "m2c.h"

s32 func_02090f08();                             /* extern */
M2C_UNK func_020a0b08(); /* extern */
s32 func_020a33e4();                          /* extern */
s32 func_020a6fd0();                                /* extern */
extern s32 data_020f57c0;

void func_ov002_0215a078(void *arg0) {
    s16 temp_r2;
    s32 var_r0;

    if (func_020a6fd0() != 0) {
        return;
    }
    if (func_020a33e4(arg0) != 0) {
        return;
    }
    if (func_02090f08(data_020f57c0 + 0xAA) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r2                       = M2C_FIELD(arg0, s16 *, 0x622);
    M2C_FIELD(arg0, s16 *, 0x622) = (s16) (temp_r2 + 1);
    if ((s32) temp_r2 < 0xD2) {
        return;
    }
    func_020a0b08(arg0, 6, 0, 0, -1, 0, -1);
    M2C_FIELD(arg0, s16 *, 0x622) = 0;
}
