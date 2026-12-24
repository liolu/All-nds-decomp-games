/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8114();                             /* extern */

void func_020b77ac(void *arg0, s32 arg1) {
    s16 temp_r4;
    s32 temp_r6;

    temp_r4                   = 0xB6 * arg1;
    temp_r6                   = func_01ff8114(temp_r4 + 0x4000);
    M2C_FIELD(arg0, s32 *, 0) = func_01ff8114(temp_r4);
    M2C_FIELD(arg0, s32 *, 4) = temp_r6;
}
