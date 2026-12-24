/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_020aa740();
void func_ov062_02227594();
extern M2C_UNK data_ov062_02229314;

s32 func_ov062_02227d14(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_02229314;
    func_020a2a28(arg0 + 0x20);
    func_020b8d1c(arg0 + 0x28);
    func_020aa740(arg0 + 0x30);
    func_ov062_02227594(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x4C);
    return arg0;
}
