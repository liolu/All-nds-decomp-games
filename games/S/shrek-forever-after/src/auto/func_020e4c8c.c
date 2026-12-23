/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020e4b0c();       /* extern */
M2C_UNK func_020e4b84();          /* extern */

void func_020e4c8c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;

    if (func_020e4b0c(arg0, arg2, arg3, &sp4, 0) == 0) {
        func_020e4b84(arg0, arg1, sp4, arg4);
    }
}
