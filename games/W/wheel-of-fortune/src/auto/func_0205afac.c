/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020525e0();                    /* extern */
s32 func_0205af94();                                /* extern */

s32 func_0205afac(s32 arg0, s32 arg1) {
    if (func_0205af94() == 0) {
        return 0;
    }
    func_020525e0(arg0 + 0x10, arg1);
    return 1;
}
