/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0204d6dc();                /* extern */
s32 func_0208f4a4();                      /* extern */

void func_020b8218(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp0;

    if ((func_0208f4a4(arg2, &sp0) != 0) && (arg3 >= 1) && (arg3 != 4)) {
        func_0204d6dc(arg0 + 0x57E0, (arg3 - 1) + ((sp0 * 3) + (0x1C2 * arg1)), arg4);
    }
}
