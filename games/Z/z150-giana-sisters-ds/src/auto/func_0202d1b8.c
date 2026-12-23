/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012a80();                    /* extern */
M2C_UNK func_02013378();               /* extern */
s32 func_02013398();                        /* extern */

void func_0202d1b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_02013398(arg2, arg3)) {
        func_02013378(arg2, arg3, 0);
    }
    func_02012a80(arg0, arg0 + arg1);
}
