/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov052_02224480();
void func_020a2a3c();
void func_020a14b8();
extern M2C_UNK data_ov052_02225d6c;

s32 func_ov052_02224440(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov052_02225d6c;
    func_020a297c(arg0 + 0x1C);
    func_ov052_02224480(arg0 + 0x2C);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_020a14b8(arg0 + 0x4C);
    func_020a297c(arg0 + 0x54);
    return arg0;
}
