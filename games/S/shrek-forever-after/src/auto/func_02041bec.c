/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041bb0();               /* extern */
M2C_UNK func_020eda30();                    /* extern */

void func_02041bec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02041bb0(arg0, arg2, arg3);
    func_020eda30(arg0, arg0 + arg1);
}
