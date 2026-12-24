/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov076_02226858();
void func_020a2a3c();
void func_020a2a28();
void func_020a297c();
void func_ov076_022260d8();
void func_020aa740();
extern M2C_UNK data_ov076_02227214;

s32 func_ov076_02226080(s32 arg0) {
    func_ov076_02226858(arg0);
    *(M2C_UNK *) arg0 = &data_ov076_02227214;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a28(arg0 + 0x54);
    func_020a297c(arg0 + 0x5C);
    func_ov076_022260d8(arg0 + 0x64);
    func_020aa740(arg0 + 0xF0);
    return arg0;
}
