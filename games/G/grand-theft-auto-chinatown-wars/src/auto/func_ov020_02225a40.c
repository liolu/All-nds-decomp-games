/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_ov020_02225a9c();
void func_020a14b8();
void func_ov020_02225b0c();
void func_020a1984();
extern M2C_UNK data_ov020_02227b00;

s32 func_ov020_02225a40(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov020_02227b00;
    func_020a297c(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020aa740(arg0 + 0x2C);
    func_ov020_02225a9c(arg0 + 0x3C);
    func_020a14b8(arg0 + 0x90);
    func_ov020_02225b0c(arg0 + 0x98);
    func_020a1984(arg0 + 0xA0);
    func_020a1984(arg0 + 0xB4);
    func_020a1984(arg0 + 0xB8);
    return arg0;
}
