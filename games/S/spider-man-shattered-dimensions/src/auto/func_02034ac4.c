/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203484c();                                /* extern */
s32 func_020348c4();                             /* extern */
M2C_UNK func_020348c8();                    /* extern */
s32 func_02034a94();                      /* extern */
s32 func_02034b1c();                        /* extern */

void func_02034ac4(s32 *arg0, s32 *arg1, void *arg2) {
    s16 temp_r4;
    s16 temp_r6;

    temp_r6 = M2C_FIELD(arg2, s16 *, 0);
    temp_r4 = M2C_FIELD(arg2, s16 *, 2) - 1;
    if (((s32) temp_r6 >= func_020348c4(*arg1)) || ((s32) temp_r4 < 0) || ((s32) temp_r4 >= func_02034a94(arg1, temp_r6))) {
        *arg0 = 0;
        return;
    }
    func_020348c8(*arg1, temp_r6);
    *arg0 = func_02034b1c(func_0203484c(), temp_r4);
}
