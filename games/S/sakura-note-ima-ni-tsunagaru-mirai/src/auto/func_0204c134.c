#include "m2c.h"

u32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
u16 func_02030604();                                /* extern */
s32 func_02030624();                    /* extern */

s32 func_0204c134(M2C_UNK arg0) {
    u16 sp2;
    u16 sp0;
    s32 temp_r0;
    u32 temp_r4;

    temp_r4 = func_0202abf8(arg0, 0);
    temp_r0 = func_02030624(&sp2, &sp0);
    switch (temp_r4) {
        default:
            break;
        case 0:
            func_0202ae80(arg0, func_02030604());
            break;
        case 1:
            if (temp_r0 != 0) {
                func_0202ae80(arg0, sp2);
            } else {
                func_0202ae80(arg0, -1U);
            }
            break;
        case 2:
            if (temp_r0 != 0) {
                func_0202ae80(arg0, sp0);
            } else {
                func_0202ae80(arg0, -1U);
            }
            break;
        case 3:
            func_0202ae80(arg0, sp2);
            break;
        case 4:
            func_0202ae80(arg0, sp0);
            break;
    }
    return 1;
}
