/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 *func_0200bb00();                            /* extern */
s32 func_0200bfcc();                                /* extern */
s32 func_0200c03c();                             /* extern */
s32 func_0200c0b0();                             /* extern */

s32 func_0200c190(s32 arg0) {
    s32 var_r0;

    if (func_0200bfcc() == 0) {
        return 0;
    }
    if ((func_0200c03c(arg0) != 0) && (func_0200c0b0(arg0) != 0)) {
        var_r0 = 1;
        if ((((u32) (*func_0200bb00(arg0) << 0x1A) >> 0x1C) & 1) != 1) {
            return 0;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = 0;
    return var_r0;
}
