/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov055_0222b7c4();
void func_020a2a3c();
extern M2C_UNK data_ov055_0222d35c;

s32 func_ov055_0222b78c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov055_0222d35c;
    func_ov055_0222b7c4(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x19C, 0, 0);
    func_020a2a3c(arg0 + 0x1A4, 0, 0);
    return arg0;
}
