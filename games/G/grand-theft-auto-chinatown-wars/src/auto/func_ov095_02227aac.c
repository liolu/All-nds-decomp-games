/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a297c();
void func_020aa740();
void func_ov095_02220be0();
void func_020a14b8();
void func_ov095_02227b10();
extern M2C_UNK data_ov095_022293e8;

s32 func_ov095_02227aac(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov095_022293e8;
    func_020a2a28(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020a297c(arg0 + 0x2C);
    func_020aa740(arg0 + 0x34);
    func_020aa740(arg0 + 0x40);
    func_ov095_02220be0(arg0 + 0x4C);
    func_020a14b8(arg0 + 0x60);
    func_020aa740(arg0 + 0x68);
    func_020aa740(arg0 + 0x74);
    func_ov095_02227b10(arg0 + 0x80);
    return arg0;
}
