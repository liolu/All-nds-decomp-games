/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_020a297c();
extern M2C_UNK data_ov051_0222eb5c;

s32 func_ov051_0222c088(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov051_0222eb5c;
    func_020aa740(arg0 + 0x30);
    func_020a297c(arg0 + 0x3C);
    return arg0;
}
