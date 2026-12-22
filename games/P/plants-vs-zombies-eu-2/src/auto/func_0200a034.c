/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02009408();        /* extern */
s32 func_0200b88c();                   /* extern */

s32 func_0200a034(void *arg0) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    if (func_0200b88c(arg0, &sp4) == 0) {
        M2C_FIELD(arg0, s32 **, 0x10) = &sp0;
        sp0                           = 0;
        if (func_02009408(arg0, 0x10, 1) != 0) {
            sp4 = sp0;
        }
    }
    return sp4;
}
