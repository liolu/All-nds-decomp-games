/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6a8c();
void func_020aa740();
extern M2C_UNK data_0215a870;

s32 func_ov007_02220e30(s32 arg0) {
    func_020a6a8c(arg0);
    *(M2C_UNK *) arg0 = &data_0215a870;
    func_020aa740(arg0 + 0xC);
    return arg0;
}
