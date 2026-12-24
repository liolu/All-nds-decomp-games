/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_ov013_02227580();
void func_ov013_02227dac();
void func_ov013_02227e14();
extern M2C_UNK data_ov013_02229624;

s32 func_ov013_0222752c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov013_02229624;
    func_020a2a28(arg0 + 0x30);
    func_020b8d1c(arg0 + 0x38);
    func_020b8d1c(arg0 + 0x40);
    func_020b8d1c(arg0 + 0x48);
    func_ov013_02227580(arg0 + 0x50);
    func_ov013_02227dac(arg0 + 0x20A4);
    func_ov013_02227e14(arg0 + 0x20EC);
    return arg0;
}
