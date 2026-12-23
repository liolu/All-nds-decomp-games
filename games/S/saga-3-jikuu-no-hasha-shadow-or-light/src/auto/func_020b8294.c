/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0204d6d0();                        /* extern */
s32 func_0208f4a4();                      /* extern */

s32 func_020b8294(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;

    if (func_0208f4a4(arg2, &sp0) == 0) {
        return 1;
    }
    if (arg3 < 1) {
        return 1;
    }
    if (arg3 == 4) {
        return 1;
    }
    if (arg1 >= 5) {
        return 1;
    }
    return func_0204d6d0(arg0 + 0x57E0, (arg3 - 1) + ((sp0 * 3) + (0x1C2 * arg1)));
}
