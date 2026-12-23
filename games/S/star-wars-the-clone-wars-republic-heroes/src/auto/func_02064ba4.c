/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02064b50();                                /* extern */
M2C_UNK func_0206a8f0(); /* extern */

void func_02064ba4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r1;

    temp_r1 = func_02064b50();
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        M2C_FIELD(arg0, s8 *, 4)     = 1;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        func_0206a8f0(arg0 + 0x30, temp_r1, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x14), arg0);
    }
}
