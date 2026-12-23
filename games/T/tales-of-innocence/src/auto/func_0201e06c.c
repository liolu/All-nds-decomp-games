/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048cd8();        /* extern */

s32 func_0201e06c(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    func_02048cd8(arg0 + 0x24, arg1, 0x1F);
    M2C_FIELD(arg0, s32 *, 0x64) = arg2;
    return 0;
}
