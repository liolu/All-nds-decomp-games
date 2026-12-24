/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_020a297c();
void func_020aa740();
void func_020a2a28();
extern M2C_UNK data_ov067_02226f48;

s32 func_ov067_02225700(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov067_02226f48;
    func_020a14b8(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x24);
    func_020a297c(arg0 + 0x38);
    func_020a297c(arg0 + 0x40);
    func_020a297c(arg0 + 0x48);
    func_020aa740(arg0 + 0x50);
    func_020a2a28(arg0 + 0x5C);
    return arg0;
}
