/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov067_02223530();
s32 func_ov067_0222351c(s32 arg0, s32 arg1) {
    *(M2C_UNK *) arg0 = (s32) * (M2C_UNK *) arg1;
    func_ov067_02223530(arg0 + 4, arg1 + 4);
    return arg0;
}
