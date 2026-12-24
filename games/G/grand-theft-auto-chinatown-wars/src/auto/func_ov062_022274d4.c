/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov062_02228184();
void func_020a2a28();
void func_020b8d1c();
void func_020a2a3c();
void func_ov062_0222754c();
void func_ov062_02227394();
void func_020a297c();
void func_020a14b8();
extern M2C_UNK data_ov062_0222918c;

s32 func_ov062_022274d4(s32 arg0) {
    func_ov062_02228184(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_0222918c;
    func_020a2a28(arg0 + 0x38);
    func_020b8d1c(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_ov062_0222754c(arg0 + 0x60);
    func_ov062_02227394(arg0 + 0xB0);
    func_020a2a28(arg0 + 0x118);
    func_020a297c(arg0 + 0x120);
    func_020a14b8(arg0 + 0x12C);
    return arg0;
}
