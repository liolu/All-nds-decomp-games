/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0200e378();                            /* extern */
s32 func_0200e914();                                /* extern */
s32 func_0200e964();                             /* extern */
s32 func_0200ea1c();                             /* extern */

s32 func_0200e9d8(s32 arg0) {
    if (func_0200e914() == 0) {
        return 0;
    }
    if (func_0200ea1c(arg0) != 0) {
        return 1;
    }
    if (func_0200e964(arg0) != 0) {
        if (((u32) (*func_0200e378(arg0) << 0x18) >> 0x1F) == 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
