/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov051_0222cf50();
void func_020a297c();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov051_0222edc4;

s32 func_ov051_0222bd9c(s32 arg0) {
    func_ov051_0222cf50(arg0);
    *(M2C_UNK *) arg0 = &data_ov051_0222edc4;
    func_020a297c(arg0 + 0x34);
    func_020a297c(arg0 + 0x3C);
    func_020a14b8(arg0 + 0x44);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a297c(arg0 + 0x60);
    return arg0;
}
