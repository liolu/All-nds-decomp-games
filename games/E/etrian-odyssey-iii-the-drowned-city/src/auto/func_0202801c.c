/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020067c0();                    /* extern */
M2C_UNK func_0200750c();   /* extern */
s32 func_02007540();                /* extern */

void func_0202801c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02007540(arg2, arg3)) {
        func_0200750c(arg2, arg3, 0);
    }
    func_020067c0(arg0, arg0 + arg1);
}
