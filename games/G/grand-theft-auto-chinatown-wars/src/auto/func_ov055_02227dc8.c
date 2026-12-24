/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_02227ddc();
s32 func_ov055_02227dc8(s32 arg0, s32 arg1) {
    *(M2C_UNK *) arg0 = (s32) * (M2C_UNK *) arg1;
    func_ov055_02227ddc(arg0 + 4, arg1 + 4);
    return arg0;
}
