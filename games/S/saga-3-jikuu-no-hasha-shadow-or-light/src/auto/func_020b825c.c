/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d6dc();                /* extern */

void func_020b825c(s32 arg0, s32 arg1, u32 arg2, s32 arg3, u8 arg4) {
    if ((arg2 < 0x96U) && (arg3 >= 1) && (arg3 != 4) && (arg1 < 5)) {
        func_0204d6dc(arg0 + 0x57E0, (arg3 - 1) + ((arg2 * 3) + (0x1C2 * arg1)), arg4);
    }
}
