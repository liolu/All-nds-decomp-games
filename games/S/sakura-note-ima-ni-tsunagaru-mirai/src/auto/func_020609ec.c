#include "m2c.h"

s32 func_0205c6b0();                                /* extern */
M2C_UNK func_0205c800();                /* extern */

s32 func_020609ec(s32 arg0) {
    u32 temp_r0;

    temp_r0 = func_0205c6b0() - 0x16;
    switch (temp_r0) {
        case 0:
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
            break;
        default:
        /* fallthrough */
        case 2:
        case 3:
        case 4:
            func_0205c800(arg0, 0x1D);
            break;
    }
    return arg0;
}
