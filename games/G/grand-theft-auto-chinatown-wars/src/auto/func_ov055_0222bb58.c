/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_0222be1c();
void func_ov055_0222b34c();
void func_020a2a3c();
extern M2C_UNK data_ov055_0222d164;

s32 func_ov055_0222bb58(s32 arg0) {
    func_ov055_0222be1c(arg0);
    *(M2C_UNK *) arg0 = &data_ov055_0222d164;
    func_ov055_0222b34c(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    return arg0;
}
