#include "m2c.h"

s32 func_0205d24c(s32, s32);                        /* extern */

void *func_0200e084(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    temp_r0                   = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_r0 != 0) && (func_0205d24c(temp_r0, arg2) == 0)) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    return arg0;
}
