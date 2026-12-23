/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0205a200();   /* extern */

u16 func_020d0c34(s32 arg0, M2C_UNK arg1, s32 arg2) {
    u16 sp4;

    if (func_0205a200(arg0 + 0x638, arg1, &sp4, arg2, 1) != 0) {
        return sp4;
    }
    return 0U;
}
