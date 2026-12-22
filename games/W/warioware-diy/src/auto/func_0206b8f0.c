#include "m2c.h"

s32 func_020511fc();                             /* extern */

s32 func_0206b8f0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                   = func_020511fc(arg1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return 1;
}
