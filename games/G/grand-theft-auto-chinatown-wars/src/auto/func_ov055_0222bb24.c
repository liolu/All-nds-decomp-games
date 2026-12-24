/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_0222be1c();
void func_020a2a3c();
extern M2C_UNK data_ov055_0222d20c;

s32 func_ov055_0222bb24(s32 arg0) {
    func_ov055_0222be1c(arg0);
    *(M2C_UNK *) arg0 = &data_ov055_0222d20c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    return arg0;
}
