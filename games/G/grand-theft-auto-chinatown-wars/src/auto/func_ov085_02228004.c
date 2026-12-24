/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov085_02228b38();
void func_020a2a28();
void func_020b8d1c();
void func_020a1984();
void func_020a297c();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov085_0222a3d4;

s32 func_ov085_02228004(s32 arg0) {
    func_ov085_02228b38(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a3d4;
    func_020a2a28(arg0 + 0x40);
    func_020b8d1c(arg0 + 0x48);
    func_020a1984(arg0 + 0x50);
    func_020a1984(arg0 + 0x54);
    func_020a1984(arg0 + 0x58);
    func_020a297c(arg0 + 0x60);
    func_020a297c(arg0 + 0x68);
    func_020a14b8(arg0 + 0x70);
    func_020a2a3c(arg0 + 0x7C, 0, 0);
    func_020a2a3c(arg0 + 0x84, 0, 0);
    func_020a2a3c(arg0 + 0x8C, 0, 0);
    return arg0;
}
