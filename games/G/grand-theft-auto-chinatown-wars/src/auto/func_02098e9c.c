/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020047ec();                    /* extern */
s32 func_0200485c();                                /* extern */

void func_02098e9c(s32 arg0, s32 arg1) {
    if (func_0200485c() != 0) {
        func_020047ec(arg0, arg1);
    }
}
