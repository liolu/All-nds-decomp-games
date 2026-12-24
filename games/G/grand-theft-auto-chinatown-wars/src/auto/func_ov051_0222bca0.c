/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov051_0222cf50();
void func_020a2a3c();
void func_020a297c();
void func_ov051_0222bcfc();
extern M2C_UNK data_ov051_0222ee34;

s32 func_ov051_0222bca0(s32 arg0) {
    func_ov051_0222cf50(arg0);
    *(M2C_UNK *) arg0 = &data_ov051_0222ee34;
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_020a2a3c(arg0 + 0x4C, 0, 0);
    func_020a297c(arg0 + 0x54);
    func_020a297c(arg0 + 0x5C);
    func_ov051_0222bcfc(arg0 + 0x64);
    return arg0;
}
