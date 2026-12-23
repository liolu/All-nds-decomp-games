/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020e35a8();                /* extern */
s32 func_020e4fdc();                   /* extern */

s32 func_020e3d48(void *arg0) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    if (func_020e4fdc(arg0, &sp4) == 0) {
        M2C_FIELD(arg0, s32 **, 0x10) = &sp0;
        sp0                           = 0;
        if (func_020e35a8(arg0, 0xF, 1) != 0) {
            sp4 = sp0;
        }
    }
    return sp4;
}
