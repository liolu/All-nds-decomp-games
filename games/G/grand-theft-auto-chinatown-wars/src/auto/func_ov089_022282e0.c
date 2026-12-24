/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
extern M2C_UNK data_ov089_0222a6a8;

s32 func_ov089_022282e0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a6a8;
    func_020a297c(arg0 + 0x1C);
    return arg0;
}
