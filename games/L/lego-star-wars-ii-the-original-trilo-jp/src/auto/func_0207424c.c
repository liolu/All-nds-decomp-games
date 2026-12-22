/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02061cc0();                /* extern */

void func_0207424c(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + (func_02061cc0(arg2, arg3) << 0xC));
}
