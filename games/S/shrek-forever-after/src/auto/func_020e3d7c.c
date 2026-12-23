/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020e35a8();                /* extern */
s32 func_020e5004();                   /* extern */

s32 func_020e3d7c(void *arg0) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    if (func_020e5004(arg0, &sp4) == 0) {
        M2C_FIELD(arg0, s32 **, 0x10) = &sp0;
        sp0                           = 0;
        if (func_020e35a8(arg0, 0x10, 1) != 0) {
            sp4 = sp0;
        }
    }
    return sp4;
}
