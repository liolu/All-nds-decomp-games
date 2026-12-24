/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov066_02226aa0();
void func_020a2a28();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov066_02227f40;

s32 func_ov066_02226a6c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov066_02227f40;
    func_ov066_02226aa0(arg0 + 0x20);
    func_020a2a28(arg0 + 0x38);
    func_020b8d1c(arg0 + 0x40);
    func_020a14b8(arg0 + 0x48);
    return arg0;
}
