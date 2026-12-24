/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af4e8();
extern M2C_UNK data_ov059_02229d94;

s32 func_ov059_02228b5c(s32 arg0) {
    func_020af4e8(arg0, arg0 + 0x30, 2);
    *(M2C_UNK *) arg0 = &data_ov059_02229d94;
    return arg0;
}
