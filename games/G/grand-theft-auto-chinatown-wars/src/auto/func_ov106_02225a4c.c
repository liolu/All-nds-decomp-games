/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af4e8();
extern M2C_UNK data_ov106_022267e8;

s32 func_ov106_02225a4c(s32 arg0) {
    func_020af4e8(arg0, arg0 + 0x30, 1);
    *(M2C_UNK *) arg0 = &data_ov106_022267e8;
    return arg0;
}
