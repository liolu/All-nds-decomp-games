/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov046_0222534c();
void func_ov046_022253c0();
void func_ov046_0222543c();
void func_ov046_022255ac();
void func_020a297c();
extern M2C_UNK data_ov046_02226074;

s32 func_ov046_0222530c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov046_02226074;
    func_ov046_0222534c(arg0 + 0x1C);
    func_ov046_022253c0(arg0 + 0x80);
    func_ov046_0222543c(arg0 + 0xF0);
    func_ov046_022255ac(arg0 + 0x274);
    func_020a297c(arg0 + 0x2DC);
    return arg0;
}
