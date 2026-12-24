#include "m2c.h"

s32 func_02095b94(s32, M2C_UNK);                    /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */

s32 func_02095c70(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;

    if (arg2 == 0x7D0) {
        temp_r0 = func_020997e0(0x68);
        if (temp_r0 == 0) {
            return temp_r0;
        }
        return func_02095b94(temp_r0, arg1);
    }
    return 0;
}
