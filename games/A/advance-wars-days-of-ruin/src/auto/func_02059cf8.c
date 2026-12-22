#include "m2c.h"

s32 func_02037794();                             /* extern */

s32 func_02059cf8(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                   = func_02037794(arg1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return 1;
}
