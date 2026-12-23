/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02014d18();                /* extern */
extern s32 data_02148ac0;

s32 func_020b2fa4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = (s32) (data_02148ac0 << 0x1F) >> 0x1F;
    if ((var_r0 != 0) && (arg0 != NULL)) {
        var_r0                       = func_02014d18(0, arg0, 0x14);
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = arg2;
        M2C_FIELD(arg0, s32 *, 4)    = arg3;
    }
    return var_r0;
}
