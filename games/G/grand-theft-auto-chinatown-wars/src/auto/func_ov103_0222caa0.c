/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov103_0222cac8();
void func_020b8d1c();
extern M2C_UNK data_ov103_0222eee4;

s32 func_ov103_0222caa0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov103_0222eee4;
    func_ov103_0222cac8(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x2EC);
    return arg0;
}
