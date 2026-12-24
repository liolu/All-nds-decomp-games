/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov102_02227508();
void func_020a2a3c();
void func_020b8d1c();
void func_020a2a28();
void func_020a297c();
void func_ov102_02220d48();
void func_ov102_02226e2c();
void func_ov102_02226e64();
void func_020a14b8();
extern M2C_UNK data_ov102_02228640;

s32 func_ov102_02226db4(s32 arg0) {
    func_ov102_02227508(arg0);
    *(M2C_UNK *) arg0 = &data_ov102_02228640;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020b8d1c(arg0 + 0x48);
    func_020a2a28(arg0 + 0x50);
    func_020a297c(arg0 + 0x58);
    func_020a297c(arg0 + 0x60);
    func_ov102_02220d48(arg0 + 0x68);
    func_ov102_02226e2c(arg0 + 0x70);
    func_ov102_02226e64(arg0 + 0x98);
    func_020a14b8(arg0 + 0xA8);
    return arg0;
}
