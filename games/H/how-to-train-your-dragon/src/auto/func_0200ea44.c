/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0200e378();                            /* extern */
s32 func_0200e914();                                /* extern */
s32 func_0200e928();                             /* extern */
s32 func_0200e964();                             /* extern */
s32 func_0200e9d8();                             /* extern */
s32 func_0200ea1c();                             /* extern */

s32 func_0200ea44(s32 arg0) {
    s32 var_r0;

    if (func_0200e914() == 0) {
        return 0;
    }
    if ((func_0200e964(arg0) != 0) && (func_0200e9d8(arg0) != 0)) {
        var_r0 = 1;
        if (((u32) (*func_0200e378(arg0) << 0x1A) >> 0x1C) & 1) {
            return 0;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    if ((func_0200ea1c(arg0) != 0) || (func_0200e928(arg0) != 0) || (func_0200e964(arg0) != 0)) {
        return 1;
    }
    if (((u32) (*func_0200e378(arg0) << 0x18) >> 0x1F) != 0) {
        return 1;
    }
    var_r0 = 0;
    return var_r0;
}
