/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af4e8();
extern M2C_UNK data_ov100_022293bc;

s32 func_ov100_022283c8(s32 arg0) {
    func_020af4e8(arg0, arg0 + 0x30, 1);
    *(M2C_UNK *) arg0 = &data_ov100_022293bc;
    return arg0;
}
