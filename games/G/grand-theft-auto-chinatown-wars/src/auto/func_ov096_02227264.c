/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov096_02227634();
void func_020a2a3c();
extern M2C_UNK data_ov096_022283c0;

s32 func_ov096_02227264(s32 arg0) {
    func_ov096_02227634(arg0);
    *(M2C_UNK *) arg0 = &data_ov096_022283c0;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    return arg0;
}
