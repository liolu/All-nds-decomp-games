/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020aa740();
void func_020a2a3c();
extern M2C_UNK data_ov025_02225564;

s32 func_ov025_0222487c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov025_02225564;
    func_020a2a28(arg0 + 0x20);
    func_020aa740(arg0 + 0x28);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    return arg0;
}
