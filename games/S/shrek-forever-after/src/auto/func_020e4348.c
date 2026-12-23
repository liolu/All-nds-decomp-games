/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e3db0();               /* extern */
M2C_UNK func_020e3dc8();               /* extern */

s32 func_020e4348(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {
        func_020e3db0(arg0, arg2, 0);
        func_020e3dc8(arg0, arg1, arg3);
    }
    return arg3;
}
