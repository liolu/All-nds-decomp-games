/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov101_0222b1a4();
void func_020a2a3c();
void func_020b8d1c();
void func_020a2a28();
void func_ov101_0222a4c4();
void func_020a297c();
void func_020a14b8();
void func_ov101_0222a500();
extern M2C_UNK data_ov101_0222c79c;

s32 func_ov101_0222a468(s32 arg0) {
    func_ov101_0222b1a4(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222c79c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020b8d1c(arg0 + 0x48);
    func_020a2a28(arg0 + 0x50);
    func_ov101_0222a4c4(arg0 + 0x58);
    func_020a297c(arg0 + 0x68);
    func_020a14b8(arg0 + 0x70);
    func_ov101_0222a500(arg0 + 0x78);
    return arg0;
}
