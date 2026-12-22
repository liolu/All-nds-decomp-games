/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020b59f4(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (arg1 != 0) {
        var_r1 = temp_r1 | 2;
    } else {
        var_r1 = temp_r1 & ~2;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r1;
}
