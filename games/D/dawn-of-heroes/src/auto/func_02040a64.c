/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008394();                   /* extern */

void func_02040a64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((u8) (func_02008394(0, 4, arg1) * 8) | (M2C_FIELD(arg0, s32 *, 0x1C) & ~0xF8));
}
