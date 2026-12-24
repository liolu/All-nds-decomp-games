/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov050_0222be38;

s32 func_ov050_02228ea0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222be38;
    func_020a14b8(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x24);
    func_020a2a28(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    return arg0;
}
