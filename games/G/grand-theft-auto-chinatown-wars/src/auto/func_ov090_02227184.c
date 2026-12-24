/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov090_022271a0();
extern M2C_UNK data_ov090_02228210;

s32 func_ov090_02227184(s32 arg0) {
    func_020af2dc(arg0);
    func_ov090_022271a0(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov090_02228210;
    return arg0;
}
