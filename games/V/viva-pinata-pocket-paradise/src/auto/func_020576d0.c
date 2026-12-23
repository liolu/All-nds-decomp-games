/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021350();                             /* extern */

s32 func_020576d0(void *arg0, s32 arg1) {
    u32 var_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x243) != 0) && (M2C_FIELD(arg0, s32 *, 0x1E8) == 0)) {
        if (func_02021350(M2C_FIELD(arg0, s32 *, 0x130)) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 5;
        }
        if ((u32) (arg1 + (M2C_FIELD(arg0, s32 *, 0x22C) + M2C_FIELD(arg0, s32 *, 0x230))) <= var_r0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
