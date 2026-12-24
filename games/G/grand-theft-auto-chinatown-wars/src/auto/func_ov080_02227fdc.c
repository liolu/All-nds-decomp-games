/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov080_02228710();
void func_020a297c();
void func_ov080_02228020();
void func_ov080_02227b0c();
void func_020a2a3c();
extern M2C_UNK data_ov080_022297d0;

s32 func_ov080_02227fdc(s32 arg0) {
    func_ov080_02228710(arg0);
    *(M2C_UNK *) arg0 = &data_ov080_022297d0;
    func_020a297c(arg0 + 0x34);
    func_ov080_02228020(arg0 + 0x3C);
    func_ov080_02227b0c(arg0 + 0x4C);
    func_020a2a3c(arg0 + 0xB8, 0, 0);
    return arg0;
}
