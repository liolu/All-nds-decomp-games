/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_0222b3e0();
void func_ov055_0222b400();
extern M2C_UNK data_ov055_0222cf88;

s32 func_ov055_0222b3c4(s32 arg0) {
    func_ov055_0222b3e0(arg0);
    *(M2C_UNK *) arg0 = &data_ov055_0222cf88;
    func_ov055_0222b400(arg0 + 8);
    return arg0;
}
