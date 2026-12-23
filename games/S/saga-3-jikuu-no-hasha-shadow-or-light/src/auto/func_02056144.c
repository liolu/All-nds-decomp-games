/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020560c0();        /* extern */

s32 func_02056144(M2C_UNK arg0, u32 arg1, s32 arg2) {
    if (arg1 != 0) {
        return ((u32) (M2C_FIELD(func_020560c0(arg0, 0, 0, arg1), s32 *, 0x10) << 0xD) >> 0x10) | ((arg1 >> 4) << 0x10) |
               (arg2 << 0x1F);
    }
    return 0;
}
