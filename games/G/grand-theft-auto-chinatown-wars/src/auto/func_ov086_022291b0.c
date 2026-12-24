/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov086_02229674();
void func_020a297c();
void func_020a2a28();
void func_ov086_02222b60();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov086_0222a920;

s32 func_ov086_022291b0(s32 arg0) {
    func_ov086_02229674(arg0);
    *(M2C_UNK *) arg0 = &data_ov086_0222a920;
    func_020a297c(arg0 + 0x34);
    func_020a2a28(arg0 + 0x3C);
    func_ov086_02222b60(arg0 + 0x44);
    func_020a14b8(arg0 + 0x4C);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    return arg0;
}
