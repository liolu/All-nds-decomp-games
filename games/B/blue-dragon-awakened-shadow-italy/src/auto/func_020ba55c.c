#include "m2c.h"

s32 func_ov000_021bdc7c();                   /* extern */

s32 func_020ba55c(void *arg0) {
    s16 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0x14);
    if (func_ov000_021bdc7c(0x64) < (s32) temp_r4) {
        return 1;
    }
    return 0;
}
