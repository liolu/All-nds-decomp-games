/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02163750();          /* extern */
s32 func_02163878();       /* extern */

void func_02163a94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;

    sp4 = 0;
    if (func_02163878(arg0, arg2, arg3, &sp4, 1) == 0) {
        func_02163750(arg0, arg1, sp4, 0);
    }
}
