/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054fb0();                             /* extern */
M2C_UNK func_02070d14();          /* extern */

void func_02070db4(s32 arg0, s32 arg1, s32 arg2) {
    func_02070d14(arg0, arg1, arg2, func_02054fb0(arg2));
}
