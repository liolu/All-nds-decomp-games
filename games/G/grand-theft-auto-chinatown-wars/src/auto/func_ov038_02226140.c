/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov038_0222615c();
void func_ov038_0222617c();
extern M2C_UNK data_ov038_02227a48;

s32 func_ov038_02226140(s32 arg0) {
    func_ov038_0222615c(arg0);
    *(M2C_UNK *) arg0 = &data_ov038_02227a48;
    func_ov038_0222617c(arg0 + 8);
    return arg0;
}
