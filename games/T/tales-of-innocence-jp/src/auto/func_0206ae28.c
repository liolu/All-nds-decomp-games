/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206aba0();                          /* extern */

s32 func_0206ae28(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4                        = 1;
    M2C_FIELD(arg0, s32 *, 0xC)   = 1;
    M2C_FIELD(arg0, s32 *, 0x33C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10)  = 1;
    M2C_FIELD(arg0, s32 *, 0x14)  = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
    loop_1:
        if (func_0206aba0(arg0) != 0) {
            var_r4 = 0;
        } else if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            goto loop_1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x33C) = 1;
    M2C_FIELD(arg0, s32 *, 0xC)   = 0;
    return var_r4;
}
