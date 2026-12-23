/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d6dc();               /* extern */
s32 func_020b851c();             /* extern */

void func_020b84ec(s32 arg0, M2C_UNK arg1, s32 arg2) {
    u32 sp0;

    if ((func_020b851c(arg0 + 0x59D0, arg1, &sp0) != 0) && (sp0 < 0x60U)) {
        func_0204d6dc(arg0 + 0x5860, sp0, arg2);
    }
}
