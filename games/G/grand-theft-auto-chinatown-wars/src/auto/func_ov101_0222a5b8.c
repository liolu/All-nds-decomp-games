/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov101_0222b1a4();
void func_020a2a3c();
void func_020b8d1c();
void func_020a297c();
void func_ov101_0222a5fc();
extern M2C_UNK data_ov101_0222cbc4;

s32 func_ov101_0222a5b8(s32 arg0) {
    func_ov101_0222b1a4(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222cbc4;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020b8d1c(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_ov101_0222a5fc(arg0 + 0x58);
    return arg0;
}
