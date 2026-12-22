#include "m2c.h"

s32 func_01ffe80c();                         /* extern */

void func_0202b644(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                   = func_01ffe80c(arg1);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r0 >> 0x1F);
}
