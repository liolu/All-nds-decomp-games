#include "m2c.h"

s32 *func_02039438(M2C_UNK);                        /* extern */
s32 func_0203ab48(s32 *, M2C_UNK);                  /* extern */
s32 func_020489d8(s32, s32, M2C_UNK, s32);          /* extern */

s32 func_02048914(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 *temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_02039438(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020489d8(arg0, *temp_r0, arg2, func_0203ab48(temp_r0, arg2));
}
