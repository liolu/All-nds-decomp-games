/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02086cd4();                           /* extern */

void func_02086eac(void *arg0, u16 *arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    if (*arg1 == 0) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        var_r0 = func_02086cd4(arg1);
    } else {
        var_r0 = 0;
    }
    if (var_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
    if (arg2 != 0) {
        if (var_r4 != 0) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (var_r0 | M2C_FIELD(arg0, s32 *, 0x2C));
        }
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    }
}
