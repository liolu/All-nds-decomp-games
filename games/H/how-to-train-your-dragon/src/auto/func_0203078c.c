/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9e9c();               /* extern */
s32 func_02030708();                                /* extern */

void func_0203078c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02030708() != 0) {
        func_01ff9e9c(arg1, 0x04000400, arg2 * 4);
    }
}
