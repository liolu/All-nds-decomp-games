/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_020a2a3c();
void func_ov072_02223e5c();
void func_ov072_02223eec();
void func_ov072_02223f9c();
void func_020a14b8();
extern M2C_UNK data_ov072_02224a78;

s32 func_ov072_02223e10(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov072_02224a78;
    func_020aa740(arg0 + 0x28);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_ov072_02223e5c(arg0 + 0x3C);
    func_ov072_02223eec(arg0 + 0x90);
    func_ov072_02223f9c(arg0 + 0x134);
    func_020a14b8(arg0 + 0x160);
    return arg0;
}
