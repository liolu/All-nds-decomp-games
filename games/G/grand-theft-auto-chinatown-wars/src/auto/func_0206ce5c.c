/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8114();                             /* extern */

void func_0206ce5c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4                      = func_01ff8114(arg1);
    temp_r0                      = func_01ff8114(arg1 + 0x4000);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0 - temp_r4);
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
}
