/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041298();                    /* extern */
M2C_UNK func_0204fe14();               /* extern */

void func_0204fe50(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0204fe14(arg0, arg2, arg3);
    func_02041298(arg0, arg0 + arg1);
}
