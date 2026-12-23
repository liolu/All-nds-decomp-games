/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02039e0c();               /* extern */
M2C_UNK func_020cfa9c();                    /* extern */
M2C_UNK func_020d020c();                         /* extern */

void func_0203a09c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02039e0c(arg0, arg2, arg3);
    func_020cfa9c(arg0, arg0 + arg1);
    func_020d020c(arg0);
}
