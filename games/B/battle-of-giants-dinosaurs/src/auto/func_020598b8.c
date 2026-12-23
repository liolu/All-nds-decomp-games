/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020430dc();               /* extern */
M2C_UNK func_020597c4();                      /* extern */

void func_020598b8(void *arg0, s32 arg1) {
    u32 temp_r0;
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r0 = temp_r3 + arg1;
    if (temp_r0 > 0x400U) {
        func_020430dc(M2C_FIELD(arg0, s32 *, 0xC), arg1 - (0x400 - temp_r3), 1);
        func_020597c4(arg0);
        return;
    }
    M2C_FIELD(arg0, u32 *, 0x10) = temp_r0;
}
