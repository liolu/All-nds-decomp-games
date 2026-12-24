/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov101_0222a7d0();
void func_ov101_0222a4c4();
void func_020a2a3c();
extern M2C_UNK data_ov101_0222ca74;

s32 func_ov101_0222a7a0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222ca74;
    func_ov101_0222a7d0(arg0 + 0x1C);
    func_ov101_0222a4c4(arg0 + 0xBC);
    func_020a2a3c(arg0 + 0xD4, 0, 0);
    return arg0;
}
