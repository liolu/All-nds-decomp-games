/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 *func_0200bb00();                            /* extern */
s32 func_0200bfcc();                                /* extern */
s32 func_0200c03c();                             /* extern */
s32 func_0200c0f4();                             /* extern */

s32 func_0200c0b0(s32 arg0) {
    if (func_0200bfcc() == 0) {
        return 0;
    }
    if (func_0200c0f4(arg0) != 0) {
        return 1;
    }
    if (func_0200c03c(arg0) != 0) {
        if (((u32) (*func_0200bb00(arg0) << 0x18) >> 0x1F) == 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
