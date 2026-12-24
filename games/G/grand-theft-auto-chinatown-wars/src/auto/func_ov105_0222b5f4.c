/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov105_0222b834();
void func_020a2a3c();
void func_020b8d1c();
void func_020a2a28();
void func_020a297c();
void func_020a14b8();
extern M2C_UNK data_ov105_0222d438;

s32 func_ov105_0222b5f4(s32 arg0) {
    func_ov105_0222b834(arg0);
    *(M2C_UNK *) arg0 = &data_ov105_0222d438;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020b8d1c(arg0 + 0x40);
    func_020a2a28(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_020a14b8(arg0 + 0x58);
    func_020a14b8(arg0 + 0x60);
    return arg0;
}
