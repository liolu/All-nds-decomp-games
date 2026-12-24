/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov101_0222a7a0();
void func_ov101_0222a4c4();
extern M2C_UNK data_ov101_0222c924;

s32 func_ov101_0222ab9c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222c924;
    func_ov101_0222a7a0(arg0 + 0x1C);
    func_ov101_0222a4c4(arg0 + 0xFC);
    return arg0;
}
