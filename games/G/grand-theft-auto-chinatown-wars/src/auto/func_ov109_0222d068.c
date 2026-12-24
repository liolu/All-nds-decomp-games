/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020a14b8();
extern M2C_UNK data_ov109_0222f95c;

s32 func_ov109_0222d068(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov109_0222f95c;
    func_020a297c(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x28);
    return arg0;
}
