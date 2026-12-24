#include "m2c.h"

s32 func_02094d7c(void *, M2C_UNK);                 /* extern */

s32 func_02096004(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    temp_r0                      = func_02094d7c(arg0, 2);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    return temp_r0;
}
