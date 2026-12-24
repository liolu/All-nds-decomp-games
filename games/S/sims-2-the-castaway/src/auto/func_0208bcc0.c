#include "m2c.h"

s32 func_02077c00(s32, M2C_UNK);                    /* extern */

s32 func_0208bcc0(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0 == 0) {
        return -1;
    }
    var_r0 = func_02077c00(arg1 - temp_r0, 0x40) >> 0xC;
    if ((u32) M2C_FIELD(arg0, u32 *, 0) <= (u32) var_r0) {
        var_r0 = -1;
    }
    return var_r0;
}
