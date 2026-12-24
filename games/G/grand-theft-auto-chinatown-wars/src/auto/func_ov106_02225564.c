/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_ov106_022255a0();
void func_020a14b8();
extern M2C_UNK data_ov106_02226778;

s32 func_ov106_02225564(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov106_02226778;
    func_020a297c(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020aa740(arg0 + 0x2C);
    func_ov106_022255a0(arg0 + 0x44);
    func_020a14b8(arg0 + 0x54);
    return arg0;
}
