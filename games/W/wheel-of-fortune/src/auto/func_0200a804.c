/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 *func_0200a1bc();                          /* extern */
s32 func_0200a6c8();                                /* extern */
s32 func_0200a82c();                   /* extern */

s32 func_0200a804(s32 *arg0) {
    if (func_0200a6c8() != 0) {
        return 0;
    }
    return func_0200a82c(*arg0, (u32) (*func_0200a1bc(arg0) << 0x1A) >> 0x1C, 0);
}
