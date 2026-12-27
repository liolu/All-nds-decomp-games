#include "m2c.h"

s32 func_ov002_021b1ca4();                       /* extern */

void func_ov002_021b1354(void *arg0, s32 *arg1, s32 *arg2) {
    s32 var_r5;
    s32 var_r6;

    *arg1  = -1;
    var_r6 = 0;
    *arg2  = 0;
    var_r5 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((s32) M2C_FIELD(arg0, u8 *, 0x20) <= 0) {
        return;
    }
    do {
        if (func_ov002_021b1ca4(var_r5) != 0) {
            if (*arg1 == -1) {
                *arg1 = var_r6;
            }
            *arg2 += 1;
        }
        var_r6 += 1;
        var_r5 += 0x30;
    } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x20));
}
