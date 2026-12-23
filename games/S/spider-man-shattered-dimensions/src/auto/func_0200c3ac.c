/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 *func_0200bb00();                            /* extern */
s32 func_0200c000();                                /* extern */
s32 func_0200c03c();                             /* extern */

s32 func_0200c3ac(s32 arg0) {
    u32 temp_r0;

    if (func_0200c000() != 0) {
        if (((u32) (*func_0200bb00(arg0) << 0x10) >> 0x1E) == 0) {
            return 0x10;
        }
        return 0x20;
    }
    temp_r0 = (u32) (*func_0200bb00(arg0) << 0x10) >> 0x1E;
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        return 0x20 >> func_0200c03c(arg0);
    }
    return 0x40 >> func_0200c03c(arg0);
}
