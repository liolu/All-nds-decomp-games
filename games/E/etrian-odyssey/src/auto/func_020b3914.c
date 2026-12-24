#include "m2c.h"

void *func_0205ced8(M2C_UNK, s32);                  /* extern */
s32 func_0205cf20();                                /* extern */

s32 func_020b3914(M2C_UNK arg0, s32 arg1, s8 *arg2, s8 *arg3) {
    void *temp_r0;

    temp_r0 = func_0205ced8(arg0, func_0205cf20());
    if (temp_r0 == NULL) {
        return 0;
    }
    *arg2 = M2C_FIELD(temp_r0, s8 *, 0x16);
    *arg3 = M2C_FIELD(temp_r0, s8 *, 0x17);
    return 1;
}
