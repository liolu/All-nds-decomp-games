/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov067_022252fc();
void func_ov067_0222531c();
extern M2C_UNK data_ov067_02226e84;

s32 func_ov067_022252e0(s32 arg0) {
    func_ov067_022252fc(arg0);
    *(M2C_UNK *) arg0 = &data_ov067_02226e84;
    func_ov067_0222531c(arg0 + 8);
    return arg0;
}
