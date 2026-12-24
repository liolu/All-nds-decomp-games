/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov062_02228184();
void func_020a2a3c();
void func_ov062_02227440();
extern M2C_UNK data_ov062_022291c4;

s32 func_ov062_0222740c(s32 arg0) {
    func_ov062_02228184(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_022291c4;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov062_02227440(arg0 + 0x40);
    return arg0;
}
