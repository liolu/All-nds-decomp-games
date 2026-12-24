/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov057_02229b00();
void func_020a297c();
void func_020a2a3c();
void func_ov057_02229038();
extern M2C_UNK data_ov057_0222acf0;

s32 func_ov057_022294c0(s32 arg0) {
    func_ov057_02229b00(arg0);
    *(M2C_UNK *) arg0 = &data_ov057_0222acf0;
    func_020a297c(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_ov057_02229038(arg0 + 0x4C);
    return arg0;
}
