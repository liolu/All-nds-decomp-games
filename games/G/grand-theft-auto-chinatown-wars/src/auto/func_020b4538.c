/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74b8();                           /* extern */

void func_020b4538(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(func_020a74b8(arg1), s8 *, 0x21C) = arg2;
}
