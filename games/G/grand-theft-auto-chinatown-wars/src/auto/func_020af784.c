/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020af680();                                /* extern */
M2C_UNK func_020af71c();                    /* extern */
M2C_UNK func_020fd5ac();               /* extern */

void func_020af784(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020fd5ac(func_020af680(), arg2, arg3);
    func_020af71c(arg0, arg1);
}
