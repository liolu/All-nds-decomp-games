/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0200c244();                            /* extern */
s32 func_0200c730();                             /* extern */
s32 func_0200c76c();                                /* extern */

s32 func_0200ca48(s32 arg0) {
    u32 temp_r0;

    if (func_0200c76c() != 0) {
        if (((u32) (*func_0200c244(arg0) << 0x10) >> 0x1E) == 0) {
            return 0x10;
        }
        return 0x20;
    }
    temp_r0 = (u32) (*func_0200c244(arg0) << 0x10) >> 0x1E;
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        return 0x20 >> func_0200c730(arg0);
    }
    return 0x40 >> func_0200c730(arg0);
}
