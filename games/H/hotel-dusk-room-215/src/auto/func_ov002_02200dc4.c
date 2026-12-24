#include "m2c.h"

s32 func_020d9184();                             /* extern */
s32 func_020d927c();                        /* extern */

s32 func_ov002_02200dc4(void *arg0, s32 arg1) {
    if ((arg1 == M2C_FIELD(arg0, s16 *, 0x2FE)) && (M2C_FIELD(arg0, u8 *, 0x2FC) != 0)) {
        return 0x3A83126F;
    }
    return func_020d927c(0x3A83126F, func_020d9184(0 - arg1));
}
