/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f8168();                        /* extern */

s32 func_020f827c(void *arg0, s32 *arg1, s32 *arg2) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_020f8168(M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5));
    if (M2C_FIELD(arg0, u8 *, 7) & 1) {
        *arg1 = M2C_FIELD(temp_r0, s16 *, 8) << 8;
        *arg2 = M2C_FIELD(temp_r0, s16 *, 0xA) << 8;
    } else {
        *arg1 += M2C_FIELD(arg0, s16 *, 8) << 8;
        *arg2 += M2C_FIELD(arg0, s16 *, 0xA) << 8;
    }
    var_r0 = M2C_FIELD(temp_r0, u8 *, 7) & 2;
    if (var_r0 != 0) {
        var_r0 = *arg2 + 0x800;
        *arg2  = var_r0;
    }
    return var_r0;
}
