/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020887c4();                        /* extern */

s32 func_0207bd6c(void *arg0) {
    return func_020887c4(M2C_FIELD(arg0, s32 *, 0x5C) << 0xC, M2C_FIELD(arg0, s16 *, 0x16)) >> 0xC;
}
