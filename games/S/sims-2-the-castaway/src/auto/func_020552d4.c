#include "m2c.h"

s32 func_01ff8a8c(s32);                             /* extern */
s32 func_01ff8aa0(s32);                             /* extern */
M2C_UNK func_020551c0(void *, s32, s32);            /* extern */

s32 func_020552d4(void *arg0, void *arg1) {
    s8 temp_r2;

    if ((arg1 != NULL) &&
        ((func_01ff8a8c(M2C_FIELD(arg1, s32 *, 4)) != 0) || (func_01ff8aa0(M2C_FIELD(arg1, s32 *, 4)) != 0))) {
        temp_r2 = M2C_FIELD(arg0, s8 *, 0x14);
        if (temp_r2 == 0) {
            return 1;
        }
        func_020551c0(arg0, M2C_FIELD(arg0, s32 *, 0), temp_r2 - 1);
        return 0;
    }
    return 0;
}
