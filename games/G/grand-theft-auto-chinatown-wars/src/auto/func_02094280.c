/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */

void func_02094280(void *arg0) {
    u32 temp_r0;

    temp_r0 = func_01ff8a88(0x12C) + 0x96;
    if (temp_r0 < (u32) M2C_FIELD(arg0, u16 *, 0x9C)) {
        M2C_FIELD(arg0, u16 *, 0x9C) = (u16) temp_r0;
    }
}
