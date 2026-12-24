/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8114();                             /* extern */

void func_020c267c(void *arg0, s16 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_01ff8114(arg1);
    temp_r0 = func_01ff8114(arg1 + 0x4000);
    if ((temp_r4 != M2C_FIELD(arg0, s32 *, 4)) || (temp_r0 != M2C_FIELD(arg0, s32 *, 8))) {
        M2C_FIELD(arg0, s8 *, 0x1E) = 1;
    }
    M2C_FIELD(arg0, s32 *, 4)    = temp_r4;
    M2C_FIELD(arg0, s32 *, 8)    = temp_r0;
    M2C_FIELD(arg0, s16 *, 0x1C) = arg1;
}
