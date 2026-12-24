/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov055_0222b9b4();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov055_0222d0bc;

s32 func_ov055_0222b984(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov055_0222d0bc;
    func_ov055_0222b9b4(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x1FC);
    func_020a14b8(arg0 + 0x204);
    return arg0;
}
