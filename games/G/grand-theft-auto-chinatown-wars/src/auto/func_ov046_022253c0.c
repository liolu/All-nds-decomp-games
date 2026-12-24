/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov046_02225848();
void func_020a2a3c();
void func_020a14b8();
void func_020a297c();
extern M2C_UNK data_ov046_022260ac;

s32 func_ov046_022253c0(s32 arg0) {
    func_ov046_02225848(arg0);
    *(M2C_UNK *) arg0 = &data_ov046_022260ac;
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_020a14b8(arg0 + 0x4C);
    func_020a297c(arg0 + 0x54);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    return arg0;
}
