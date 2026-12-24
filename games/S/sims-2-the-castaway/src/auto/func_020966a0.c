#include "m2c.h"

s32 func_0209637c();                                /* extern */
s32 func_020963cc(M2C_UNK);                         /* extern */

s32 func_020966a0(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0209637c();
    temp_r0 = func_020963cc(arg0);
    if (temp_r4 == 0) {
        return 0;
    }
    if ((arg1 < 0) || (arg1 >= temp_r0)) {
        return 0;
    }
    return (arg1 * 0x8C) + temp_r4;
}
