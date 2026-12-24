/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_020a2a3c();
void func_020a14b8();
void func_020a1984();
extern M2C_UNK data_ov102_02228838;

s32 func_ov102_02226d34(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov102_02228838;
    func_020aa740(arg0 + 0x20);
    func_020a2a3c(arg0 + 0x2C, 0, 0);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020a14b8(arg0 + 0x3C);
    func_020a14b8(arg0 + 0x44);
    func_020a1984(arg0 + 0x4C);
    return arg0;
}
