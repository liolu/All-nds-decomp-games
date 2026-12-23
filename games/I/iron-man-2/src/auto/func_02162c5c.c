/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021624c4();                /* extern */
s32 func_02163c2c();                   /* extern */

s32 func_02162c5c(void *arg0) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    if (func_02163c2c(arg0, &sp4) == 0) {
        M2C_FIELD(arg0, s32 **, 0x10) = &sp0;
        sp0                           = 0;
        if (func_021624c4(arg0, 0xF, 1) != 0) {
            sp4 = sp0;
        }
    }
    return sp4;
}
