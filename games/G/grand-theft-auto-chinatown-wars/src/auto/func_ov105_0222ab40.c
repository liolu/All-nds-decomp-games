/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov105_0222ab70();
void func_ov105_0222ac1c();
void func_020a14b8();
extern M2C_UNK data_ov105_0222d320;

s32 func_ov105_0222ab40(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov105_0222d320;
    func_ov105_0222ab70(arg0 + 0x20);
    func_ov105_0222ac1c(arg0 + 0x2B0);
    func_020a14b8(arg0 + 0x5A0);
    return arg0;
}
