/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov087_02229d0c();
void func_ov087_02229d2c();
extern M2C_UNK data_ov087_0222c21c;

s32 func_ov087_02229cf0(s32 arg0) {
    func_ov087_02229d0c(arg0);
    *(M2C_UNK *) arg0 = &data_ov087_0222c21c;
    func_ov087_02229d2c(arg0 + 8);
    return arg0;
}
