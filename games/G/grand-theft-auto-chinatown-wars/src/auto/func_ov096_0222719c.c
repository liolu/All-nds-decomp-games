/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov096_02227634();
void func_020a2a3c();
void func_ov096_022271d0();
extern M2C_UNK data_ov096_022283f8;

s32 func_ov096_0222719c(s32 arg0) {
    func_ov096_02227634(arg0);
    *(M2C_UNK *) arg0 = &data_ov096_022283f8;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov096_022271d0(arg0 + 0x40);
    return arg0;
}
