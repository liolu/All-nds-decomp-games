/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008394();                   /* extern */

void func_020409cc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) =
        (s32) ((u16) (func_02008394(0, 0x100, arg1) << 8) | (0xFFFF00FF & M2C_FIELD(arg0, s32 *, 0x1C)));
}
