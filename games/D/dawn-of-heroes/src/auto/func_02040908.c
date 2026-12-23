/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008394();                   /* extern */

void func_02040908(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) =
        (s32) (((u32) (func_02008394(0, 0x3E7, arg1) << 0x16) >> 0xC) | (0xFFF003FF & M2C_FIELD(arg0, s32 *, 0x2C)));
}
