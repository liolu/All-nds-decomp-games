#include "m2c.h"

s32 func_02094cec(void *, s32);                     /* extern */

s32 func_02095dec(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    temp_r0                      = func_02094cec(arg0, 0x2802);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    return temp_r0;
}
