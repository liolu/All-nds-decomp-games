/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008394();                   /* extern */

void func_02040acc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((func_02008394(0, 2, arg1) << 0x1E) | (0x3FFFFFFF & M2C_FIELD(arg0, s32 *, 0x30)));
}
