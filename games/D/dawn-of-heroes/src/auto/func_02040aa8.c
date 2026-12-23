/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008394();                   /* extern */

void func_02040aa8(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02008394(0, 4, arg1);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((u8) (temp_r0 * 8) | (M2C_FIELD(arg0, s32 *, 0x1C) & ~0xF8));
    }
}
