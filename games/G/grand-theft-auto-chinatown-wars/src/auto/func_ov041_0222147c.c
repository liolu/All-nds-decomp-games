/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af4e8();
extern M2C_UNK data_ov041_02221a88;

s32 func_ov041_0222147c(s32 arg0) {
    func_020af4e8(arg0, arg0 + 0x30, 2);
    *(M2C_UNK *) arg0 = &data_ov041_02221a88;
    return arg0;
}
