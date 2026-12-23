/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02163878();       /* extern */
M2C_UNK func_021638f0();          /* extern */

void func_021639e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;

    if (func_02163878(arg0, arg2, arg3, &sp4, 0) == 0) {
        func_021638f0(arg0, arg1, sp4, arg4);
    }
}
