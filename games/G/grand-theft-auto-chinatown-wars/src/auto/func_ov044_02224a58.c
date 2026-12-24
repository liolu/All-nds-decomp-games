/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov044_02225070();
void func_020a2a3c();
void func_020a14b8();
void func_020a297c();
void func_020b8d1c();
void func_020a2a28();
void func_ov044_02224ac0();
extern M2C_UNK data_ov044_022259f0;

s32 func_ov044_02224a58(s32 arg0) {
    func_ov044_02225070(arg0);
    *(M2C_UNK *) arg0 = &data_ov044_022259f0;
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_020a14b8(arg0 + 0x44);
    func_020a297c(arg0 + 0x4C);
    func_020b8d1c(arg0 + 0x54);
    func_020a2a28(arg0 + 0x5C);
    func_ov044_02224ac0(arg0 + 0x64);
    func_020a297c(arg0 + 0x84);
    func_020a2a3c(arg0 + 0x90, 0, 0);
    return arg0;
}
