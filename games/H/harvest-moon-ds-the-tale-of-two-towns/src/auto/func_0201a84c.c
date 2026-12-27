/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020199c8();        /* extern */
s32 func_0201c27c();                   /* extern */

s32 func_0201a84c(void *arg0) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    if (func_0201c27c(arg0, &sp4) == 0) {
        M2C_FIELD(arg0, s32 **, 0x10) = &sp0;
        sp0                           = 0;
        if (func_020199c8(arg0, 0x10, 1) != 0) {
            sp4 = sp0;
        }
    }
    return sp4;
}
