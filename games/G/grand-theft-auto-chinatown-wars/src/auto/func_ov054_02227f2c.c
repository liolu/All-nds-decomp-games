/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov054_02227f88();
void func_020a2a28();
void func_020aa740();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov054_022290ec;

s32 func_ov054_02227f2c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov054_022290ec;
    func_ov054_02227f88(arg0 + 0x1C);
    func_ov054_02227f88(arg0 + 0xBC);
    func_020a2a28(arg0 + 0x15C);
    func_020aa740(arg0 + 0x164);
    func_020aa740(arg0 + 0x170);
    func_020a14b8(arg0 + 0x17C);
    func_020a2a3c(arg0 + 0x18C, 0, 0);
    return arg0;
}
