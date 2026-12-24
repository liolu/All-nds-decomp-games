/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_020aa740();
void func_020aab48();
void func_020a297c();
void func_020a2a28();
void func_020b8d1c();
extern M2C_UNK data_ov053_02226d50;

s32 func_ov053_022258d0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov053_02226d50;
    func_020a14b8(arg0 + 0x1C);
    func_020aa740(arg0 + 0x44);
    func_020aab48(arg0 + 0x50);
    func_020a297c(arg0 + 0x54);
    func_020a2a28(arg0 + 0x5C);
    func_020b8d1c(arg0 + 0x64);
    return arg0;
}
