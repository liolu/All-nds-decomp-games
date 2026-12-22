#include "m2c.h"

s32 func_02008a40(); /* extern */
s32 func_0203936c();                                /* extern */
s32 func_020597c4();                                /* extern */
M2C_UNK func_0205d1a8();                         /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_02094114;

void func_02039920(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = func_0203936c();
    if (var_r4 == 0) {
        return;
    }
    temp_r0 = func_020597c4();
    if ((temp_r0 != 2) && (temp_r0 != 3) && (temp_r0 != 4)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
        return;
    }
    if (var_r4 != 0) {
        var_r4 = func_02008a40(var_r4, &data_020940d0, &data_02094114, -1);
    }
    if (var_r4 != 0) {
        func_0205d1a8(var_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
}
