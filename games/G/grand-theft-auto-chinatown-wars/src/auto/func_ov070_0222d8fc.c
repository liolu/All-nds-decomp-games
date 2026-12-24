/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov070_0222e7c4();
void func_020a297c();
void func_020a2a3c();
void func_020a14b8();
extern M2C_UNK data_ov070_0222fcf4;

s32 func_ov070_0222d8fc(s32 arg0) {
    func_ov070_0222e7c4(arg0);
    *(M2C_UNK *) arg0 = &data_ov070_0222fcf4;
    func_020a297c(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a14b8(arg0 + 0x48);
    return arg0;
}
