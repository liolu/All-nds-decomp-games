/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_02056100();        /* extern */

s32 func_020561a8(M2C_UNK arg0, u32 arg1) {
    if (arg1 != 0) {
        return ((u32) (M2C_FIELD(func_02056100(arg0, 0, 0, arg1), s32 *, 0x10) << 0xD) >> 0x10) | ((arg1 >> 3) << 0x10);
    }
    return 0;
}
