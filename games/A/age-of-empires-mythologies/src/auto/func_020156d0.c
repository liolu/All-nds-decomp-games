/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210d964();                            /* extern */

s32 func_020156d0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        func_0210d964();
        return 0;
    }
    if ((u32) M2C_FIELD(arg1, u16 *, 0x1C) <= (u32) ((u32) (0x7FFF0000 & arg2) >> 0xF)) {
        return 1;
    }
    return 0;
}
