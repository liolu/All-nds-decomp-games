/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0200e378();                            /* extern */
s32 func_0200e928();                                /* extern */
s32 func_0200e964();                             /* extern */

s32 func_0200ee38(s32 arg0) {
    u32 temp_r0;

    if (func_0200e928() != 0) {
        if (((u32) (*func_0200e378(arg0) << 0x10) >> 0x1E) == 0) {
            return 0x10;
        }
        return 0x20;
    }
    temp_r0 = (u32) (*func_0200e378(arg0) << 0x10) >> 0x1E;
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        return 0x20 >> func_0200e964(arg0);
    }
    return 0x40 >> func_0200e964(arg0);
}
