/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020115c4();                    /* extern */
M2C_UNK func_02011ea4();               /* extern */
s32 func_02011ec4();                        /* extern */

void func_02025910(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_02011ec4(arg2, arg3)) {
        func_02011ea4(arg2, arg3, 0);
    }
    func_020115c4(arg0, arg0 + arg1);
}
