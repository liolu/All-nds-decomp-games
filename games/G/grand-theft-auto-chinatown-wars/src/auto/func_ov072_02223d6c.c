/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_020b8d1c();
void func_ov072_02223dc0();
void func_020a14b8();
void func_020a2a28();
void func_ov072_02223e10();
extern M2C_UNK data_ov072_02224a40;

s32 func_ov072_02223d6c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov072_02224a40;
    func_020aa740(arg0 + 0x1C);
    func_020aa740(arg0 + 0x28);
    func_020b8d1c(arg0 + 0x34);
    func_ov072_02223dc0(arg0 + 0x3C);
    func_020a14b8(arg0 + 0x88);
    func_020a14b8(arg0 + 0x90);
    func_020a2a28(arg0 + 0x98);
    func_ov072_02223e10(arg0 + 0xA0);
    return arg0;
}
