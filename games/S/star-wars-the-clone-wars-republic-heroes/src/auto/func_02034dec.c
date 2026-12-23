/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020738b4();                             /* extern */

u8 func_02034dec(void *arg0, s32 arg1, s32 arg2) {
    u8 var_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x18) != 0) && (arg2 != 0)) {
        return 0U;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x14) <= 0) && (func_020738b4(M2C_FIELD(arg0, s32 *, 0xC)) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x18) = var_r0;
    return M2C_FIELD(arg0, u8 *, 0x18);
}
