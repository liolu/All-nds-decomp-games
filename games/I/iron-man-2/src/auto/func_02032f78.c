/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffac34();               /* extern */
s32 func_02032ef4();                                /* extern */

void func_02032f78(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02032ef4() != 0) {
        func_01ffac34(arg1, 0x04000400, arg2 * 4);
    }
}
