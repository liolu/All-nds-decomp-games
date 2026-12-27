/* compiler: dsi/1.2 */
#include "m2c.h"

void func_ov001_02066b58(void *arg0, s32 arg1) {
    s8 var_r1;
    s8 var_r1_2;

    if (arg1 == 1) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0) < (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
            var_r1 = 2;
        } else {
            var_r1 = 6;
        }
        M2C_FIELD(arg0, s8 *, 0x1C) = var_r1;
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < (s32) M2C_FIELD(arg0, s32 *, 0x14)) {
        var_r1_2 = 4;
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = var_r1_2;
}
