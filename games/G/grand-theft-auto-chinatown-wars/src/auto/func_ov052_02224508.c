/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov052_02224aec();
void func_020a14b8();
void func_020a2a3c();
void func_ov052_02224544();
extern M2C_UNK data_ov052_02225bac;

s32 func_ov052_02224508(s32 arg0) {
    func_ov052_02224aec(arg0);
    *(M2C_UNK *) arg0 = &data_ov052_02225bac;
    func_020a14b8(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_ov052_02224544(arg0 + 0x48);
    return arg0;
}
