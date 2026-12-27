#include "m2c.h"

s32 func_0201d014();                                /* extern */
s32 func_0201d03c();      /* extern */
s32 func_0201d2b0(); /* extern */
M2C_UNK func_0202c314();                    /* extern */

s32 func_0201d7e4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0201d014();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0201d2b0(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0201d03c(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0202c314(temp_r0, temp_r0_2);
    return temp_r0;
}
