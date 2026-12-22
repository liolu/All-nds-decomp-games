/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0200d6d8();                    /* extern */
s32 func_0200d72c();                             /* extern */
s32 func_0200d890();                                /* extern */

s32 func_020651a4(s32 arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x10);
    if ((func_0200d6d8(2, temp_r4) != 0) || (func_0200d6d8(4, temp_r4) != 0) || (func_0200d6d8(6, temp_r4) != 0) ||
        (func_0200d72c(M2C_FIELD(arg1, s32 *, 0x10)) != 0)) {
        return 7;
    }
    if (func_0200d890() == -1) {
        return 0xD;
    }
    return 0;
}
