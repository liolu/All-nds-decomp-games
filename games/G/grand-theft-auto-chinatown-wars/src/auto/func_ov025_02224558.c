/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov025_02224bc8();
void func_020a2a3c();
extern M2C_UNK data_ov025_0222567c;

s32 func_ov025_02224558(s32 arg0) {
    func_ov025_02224bc8(arg0);
    *(M2C_UNK *) arg0 = &data_ov025_0222567c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
