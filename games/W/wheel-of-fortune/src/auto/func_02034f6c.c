/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020af4b8();                    /* extern */
M2C_UNK func_020afd64();               /* extern */
s32 func_020afd84();                        /* extern */

void func_02034f6c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_020afd84(arg2, arg3)) {
        func_020afd64(arg2, arg3, 0);
    }
    func_020af4b8(arg0, arg0 + arg1);
}
