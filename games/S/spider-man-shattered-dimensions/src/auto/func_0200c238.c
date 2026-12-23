/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 *func_0200bb00();                          /* extern */
s32 func_0200c0b0();                                /* extern */
M2C_UNK func_0200c86c();                    /* extern */
M2C_UNK func_0200c87c();                    /* extern */

void func_0200c238(s32 *arg0) {
    if (func_0200c0b0() != 0) {
        func_0200c87c(*arg0, (u32) (*func_0200bb00(arg0) << 0x13) >> 0x1B);
        return;
    }
    func_0200c86c(*arg0, (u32) (*func_0200bb00(arg0) << 0x13) >> 0x1B);
}
