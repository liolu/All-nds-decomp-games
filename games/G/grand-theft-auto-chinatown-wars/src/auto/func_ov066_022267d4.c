/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_020a14b8();
void func_ov066_0222681c();
void func_020a2a28();
extern M2C_UNK data_ov066_02227f08;

s32 func_ov066_022267d4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov066_02227f08;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a14b8(arg0 + 0x34);
    func_ov066_0222681c(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x180);
    func_020a14b8(arg0 + 0x188);
    return arg0;
}
