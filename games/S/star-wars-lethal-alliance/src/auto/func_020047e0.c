#include "m2c.h"

s32 func_020af880();                                /* extern */

void func_020047e0(void *arg0, s32 *arg1) {
    s32 var_r0;
    s8 var_r4;

    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) *arg1;
    var_r4                       = 1;
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_020af880();
    }
    if ((var_r0 == 0) && ((u32) ((u32) (M2C_FIELD(arg0, s32 *, 0xC0) << 0xB) >> 0x1B) >= 0x1FU)) {
        var_r4 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xDC) = var_r4;
}
