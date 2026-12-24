/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a297c();
void func_ov101_0222a334();
void func_020a14b8();
extern M2C_UNK data_ov101_0222cbfc;

s32 func_ov101_0222a620(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222cbfc;
    func_020a2a28(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_ov101_0222a334(arg0 + 0x2C);
    func_020a14b8(arg0 + 0x54);
    return arg0;
}
