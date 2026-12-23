/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008394();                   /* extern */

void func_0204095c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) =
        (s32) (((u32) (func_02008394(0, 0x64, arg1) << 0x16) >> 2) | (0xC00FFFFF & M2C_FIELD(arg0, s32 *, 0x2C)));
}
