/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eda60();                    /* extern */
M2C_UNK func_020ee32c();               /* extern */
s32 func_020ee34c();                        /* extern */

void func_02049bd0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_020ee34c(arg2, arg3)) {
        func_020ee32c(arg2, arg3, 0);
    }
    func_020eda60(arg0, arg0 + arg1);
}
