#include "m2c.h"

s32 func_0208fccc(s32);                             /* extern */
s32 func_020917c0();                                /* extern */
s32 func_020917d0();                                /* extern */
s32 func_020924ac(s32, s32);                        /* extern */

s32 func_02092618(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0xA) != 0) {
        var_r0 = func_020924ac(func_020917c0(), temp_r4);
    } else {
        var_r0 = func_020924ac(func_020917d0(), temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    if (func_0208fccc(temp_r4) != 0) {
        return temp_r4;
    }
    return 0;
}
