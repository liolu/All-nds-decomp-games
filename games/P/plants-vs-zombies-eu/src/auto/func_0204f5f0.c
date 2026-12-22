/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_0204f524(); /* extern */

s32 func_0204f5f0(M2C_UNK arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    if (arg1 == NULL) {
        return 0;
    }
    temp_r0                  = func_0204f524(arg0, 0, M2C_FIELD(arg1, s32 *, 0x16C), arg2, arg3);
    M2C_FIELD(arg1, s8 *, 9) = 1;
    return temp_r0;
}
