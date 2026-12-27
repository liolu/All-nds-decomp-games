#include "m2c.h"

s32 func_02024eb4();                        /* extern */
s32 func_02025364();                             /* extern */
s32 func_020253ac();                              /* extern */

void func_020800d4(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r5;
    s32 temp_r4;

    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (arg1 - arg2);
    temp_r5                      = M2C_FIELD(arg0, s16 *, 0x18);
    if ((s32) temp_r5 <= 0) {
        return;
    }
    temp_r4                      = func_020253ac(M2C_FIELD(arg0, u8 *, 0x1B));
    M2C_FIELD(arg0, s32 *, 0x14) = func_02024eb4(temp_r4, func_02025364(temp_r5));
}
