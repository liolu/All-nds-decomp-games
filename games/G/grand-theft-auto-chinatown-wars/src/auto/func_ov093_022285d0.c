/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov093_02229114();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov093_0222aa50;

s32 func_ov093_022285d0(s32 arg0) {
    func_ov093_02229114(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222aa50;
    func_020a297c(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
