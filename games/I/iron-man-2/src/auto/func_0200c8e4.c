/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0200c244();                          /* extern */
s32 func_0200c7a8();                                /* extern */
s32 func_0200c90c();                   /* extern */

s32 func_0200c8e4(s32 *arg0) {
    if (func_0200c7a8() != 0) {
        return 0;
    }
    return func_0200c90c(*arg0, (u32) (*func_0200c244(arg0) << 0x1A) >> 0x1C, 0);
}
