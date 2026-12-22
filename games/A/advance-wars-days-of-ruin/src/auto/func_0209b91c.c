#include "m2c.h"

M2C_UNK func_0209b370(); /* extern */
M2C_UNK func_0209b59c();                    /* extern */
M2C_UNK func_0209b8ec();           /* extern */
s32 func_0209c454();                    /* extern */
s32 func_020e34bc();                                /* extern */

s32 func_0209b91c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0209c454(arg1, 0);
    if ((s32) (((s32) (((s32) (temp_r0 + 7) >> 3) + 3) >> 2) << 8) > 0) {
        temp_r0_2 = func_020e34bc();
        func_0209b59c(temp_r0_2, temp_r0);
        func_0209b370(0, 0, 4, temp_r0_2, 0, arg1, 0, 0, 0);
        func_0209b8ec(temp_r0_2, arg0, temp_r0);
    }
    return temp_r0;
}
