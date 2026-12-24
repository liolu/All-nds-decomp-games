/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov089_02228b7c();
void func_020a7d40();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov089_0222a4e8;

s32 func_ov089_02227ed0(s32 arg0) {
    func_ov089_02228b7c(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a4e8;
    func_020a7d40(arg0 + 0x38);
    func_020a297c(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    return arg0;
}
