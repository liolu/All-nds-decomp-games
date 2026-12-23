/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 func_02045748(); /* extern */

s32 func_020596a8(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (func_02045748(arg2, arg1, arg3, 0, 0, 0, 8, 0xA, 2) != 0) {
        return 1;
    }
    return 0;
}
