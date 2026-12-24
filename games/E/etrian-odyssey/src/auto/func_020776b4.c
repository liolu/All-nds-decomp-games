#include "m2c.h"

s32 func_02074e44(s32, M2C_UNK);                    /* extern */
s32 func_02074e58(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_02076354();                                /* extern */

s32 func_020776b4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02076354();
    if (temp_r0 == 0) {
        return 0;
    }
    return func_02074e44(func_02074e58(temp_r0 + 0xC, arg0, arg1), 0);
}
