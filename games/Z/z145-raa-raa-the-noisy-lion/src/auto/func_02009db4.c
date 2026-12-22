/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020092f0();        /* extern */
s32 func_0200b154();                   /* extern */

s32 func_02009db4(void *arg0) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    if (func_0200b154(arg0, &sp4) == 0) {
        M2C_FIELD(arg0, s32 **, 0x10) = &sp0;
        sp0                           = 0;
        if (func_020092f0(arg0, 0xF, 1) != 0) {
            sp4 = sp0;
        }
    }
    return sp4;
}
