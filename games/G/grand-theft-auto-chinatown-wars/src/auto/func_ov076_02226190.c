/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov076_02226858();
void func_020a2a3c();
void func_020b8d1c();
void func_020a2a28();
void func_020a297c();
void func_020a14b8();
extern M2C_UNK data_ov076_0222740c;

s32 func_ov076_02226190(s32 arg0) {
    func_ov076_02226858(arg0);
    *(M2C_UNK *) arg0 = &data_ov076_0222740c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020b8d1c(arg0 + 0x48);
    func_020a2a28(arg0 + 0x50);
    func_020a297c(arg0 + 0x58);
    func_020a14b8(arg0 + 0x60);
    return arg0;
}
